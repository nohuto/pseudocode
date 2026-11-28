/*
 * XREFs of ?DoGetValueAsyncWork@CTimeFormatSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D4520
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

void __fastcall SystemSettings::DataModel::CTimeFormatSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CTimeFormatSetting *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  signed int v4; // eax
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rsi
  const WCHAR *StringRawBuffer; // rax
  WCHAR LCData[152]; // [rsp+30h] [rbp-158h] BYREF

  v2 = 0;
  if ( EnumTimeFormatsEx(
         SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc,
         0LL,
         *(_DWORD *)(*((_QWORD *)this + 11) + 28LL),
         (LPARAM)this) )
  {
    goto LABEL_5;
  }
  LastError = GetLastError();
  v2 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v2 = LastError;
  if ( v2 >= 0 )
  {
LABEL_5:
    memset_0(LCData, 0, 0x12CuLL);
    if ( !GetLocaleInfoEx(0LL, *(_DWORD *)(*((_QWORD *)this + 11) + 24LL), LCData, 150) )
    {
      v4 = GetLastError();
      v2 = (unsigned __int16)v4 | 0x80070000;
      if ( v4 <= 0 )
        v2 = v4;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    v5 = *((_QWORD *)this + 35);
    v6 = 0LL;
    if ( v2 >= 0 )
    {
      while ( v6 < v5 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)(*((_QWORD *)this + 34) + 8 * v6), 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, LCData, -1, 0) == 2 )
          *((_QWORD *)this + 33) = v6;
        ++v6;
      }
    }
    if ( this != (SystemSettings::DataModel::CTimeFormatSetting *)-216LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    if ( v2 >= 0 )
    {
      *((_BYTE *)this + 256) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
}

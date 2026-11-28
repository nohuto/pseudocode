/*
 * XREFs of ?SetValue@CTimeFormatSetting@DataModel@SystemSettings@@MEAAJPEAVCTimeDateFormat@23@@Z @ 0x1800D36A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18005ADD8 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::SetValue(
        SystemSettings::DataModel::CTimeFormatSetting *this,
        HSTRING *a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  const WCHAR *StringRawBuffer; // rax
  signed int LastError; // eax

  v2 = *((_QWORD *)this + 11);
  v3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
  if ( SetLocaleInfoW(0x400u, *(_DWORD *)(v2 + 24), StringRawBuffer) )
  {
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::DataModel::g_RegionFormatNotificationSingleton);
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"intl");
  }
  else
  {
    LastError = GetLastError();
    v3 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      return (unsigned int)LastError;
  }
  return v3;
}

/*
 * XREFs of ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180065C90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x180064D50 (-SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180065EE8 (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        HSTRING a2)
{
  int v4; // ebx
  PCWSTR StringRawBuffer; // rax
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v6; // rcx
  unsigned __int64 v7; // r15
  const WCHAR **v8; // rbp
  const WCHAR *v9; // r12
  unsigned __int64 v10; // rsi
  const WCHAR **v11; // r14
  const WCHAR *v12; // rdx
  const WCHAR *v13; // r8
  const WCHAR *v14; // rcx
  __int64 v15; // rsi
  LSTATUS v16; // eax
  int pvData; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 32) )
    v4 = 0;
  else
    v4 = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(this);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = *((_QWORD *)this + 32);
  v8 = 0LL;
  v9 = StringRawBuffer;
  v10 = 0LL;
  if ( !v7 )
    return (unsigned int)-2147024809;
  do
  {
    if ( !v8 )
    {
      v11 = *(const WCHAR ***)(*((_QWORD *)this + 31) + 8 * v10);
      v12 = v11[1];
      if ( v12 == (const WCHAR *)-1LL )
      {
        if ( *v11 )
        {
          do
            v12 = (const WCHAR *)((char *)v12 + 1);
          while ( (*v11)[(_QWORD)v12] );
        }
        else
        {
          LODWORD(v12) = 0;
        }
      }
      v13 = &pszDefault;
      v14 = &pszDefault;
      if ( v9 )
        v13 = v9;
      if ( *v11 )
        v14 = *v11;
      if ( CompareStringOrdinal(v14, (int)v12, v13, -(v9 != 0LL), 1) == 2 )
        v8 = v11;
    }
    ++v10;
  }
  while ( v10 < v7 );
  if ( v8 )
  {
    if ( *((const WCHAR ***)this + 30) != v8 )
    {
      v15 = *((_QWORD *)this + 11);
      pvData = *((_DWORD *)v8 + 6);
      v4 = SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetSlowKeySeconds(
             v6,
             *(const unsigned __int16 **)(v15 + 48),
             pvData);
      if ( v4 >= 0 )
      {
        v16 = SHSetValueW(*(HKEY *)(v15 + 32), *(LPCWSTR *)(v15 + 40), *(LPCWSTR *)(v15 + 48), 4u, &pvData, 4u);
        if ( v16
          || (*((_QWORD *)this + 30) = v8,
              (v16 = SHSetValueW(*(HKEY *)(v15 + 32), *(LPCWSTR *)(v15 + 40), *(LPCWSTR *)(v15 + 56), 4u, &pvData, 4u)) != 0) )
        {
          v4 = (unsigned __int16)v16 | 0x80070000;
          if ( v16 <= 0 )
            return (unsigned int)v16;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}

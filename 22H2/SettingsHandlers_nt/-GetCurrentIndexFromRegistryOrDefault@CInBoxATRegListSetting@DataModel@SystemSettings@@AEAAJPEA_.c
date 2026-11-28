/*
 * XREFs of ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z @ 0x1800731CC
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180072F6C (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180073010 (-HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rcx
  LSTATUS v5; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 i; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 j; // rcx
  const char *v14; // r9
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v17; // [rsp+40h] [rbp+8h] BYREF
  int v18; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 11);
  v17 = 4;
  v5 = SHGetValueW(*(HKEY *)(v4 + 40), *(LPCWSTR *)(v4 + 48), *(LPCWSTR *)(v4 + 56), 0LL, &v18, &v17);
  if ( (v5 & 0xFFFFFFFD) != 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 <= 0 )
      v6 = (unsigned int)v5;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x257,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)v6);
  }
  if ( v5 )
    goto LABEL_11;
  v7 = *((_QWORD *)this + 33);
  v8 = *((_QWORD *)this + 32);
  for ( i = v8; i != v7; i += 40LL )
  {
    if ( *(_DWORD *)(i + 32) == v18 )
      break;
  }
  if ( i == v7 )
  {
LABEL_11:
    v11 = *((_QWORD *)this + 33);
    v12 = *((_QWORD *)this + 32);
    for ( j = v12; j != v11; j += 40LL )
    {
      if ( *(_BYTE *)(j + 36) )
        break;
    }
    if ( j == v11 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x270,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)0x8000FFFFLL);
        __debugbreak();
        JUMPOUT(0x180073334LL);
      }
      catch ( ... )
      {
        *(_DWORD *)(v15 + 64) = wil::details::in1diag3::Return_CaughtException(
                                  retaddr,
                                  (void *)0x275,
                                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                                  v14);
        return v17;
      }
    }
    *a2 = (j - v12) / 40;
    return 0LL;
  }
  else
  {
    *a2 = (i - v8) / 40;
    return 0LL;
  }
}

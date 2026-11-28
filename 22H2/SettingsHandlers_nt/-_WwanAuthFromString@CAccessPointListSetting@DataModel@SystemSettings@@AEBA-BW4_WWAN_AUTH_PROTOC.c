/*
 * XREFs of ?_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BW4_WWAN_AUTH_PROTOCOL@@PEBG@Z @ 0x1800997C0
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180098AB0 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_WwanAuthFromString(
        __int64 a1,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // edi
  WCHAR *v5; // rbx
  unsigned __int16 **v6; // r8
  __int64 v7; // rdx
  int v8; // r12d
  const WCHAR *v9; // r14
  const WCHAR *v10; // r15
  const WCHAR *v11; // rcx
  unsigned __int16 **v12; // r8
  __int64 v13; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]

  v4 = 0;
  lpString1 = 0LL;
  *(_QWORD *)cchCount1 = -1LL;
  v17 = -1LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_AccessPointPAP",
              (unsigned __int16 **)&lpString1,
              a3) < 0 )
    goto LABEL_33;
  v5 = (WCHAR *)lpString1;
  if ( CompareStringOrdinal(lpString1, -1, a2, -1, 0) == 2 )
  {
    v4 = 1;
    goto LABEL_34;
  }
  if ( v5 )
  {
    CoTaskMemFree(v5);
    lpString1 = 0LL;
  }
  *(_QWORD *)cchCount1 = -1LL;
  v17 = -1LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_AccessPointCHAP",
              (unsigned __int16 **)&lpString1,
              v6) < 0 )
    goto LABEL_33;
  LODWORD(v7) = cchCount1[0];
  v5 = (WCHAR *)lpString1;
  if ( *(_QWORD *)cchCount1 == -1LL )
  {
    if ( lpString1 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( lpString1[v7] );
    }
    else
    {
      LODWORD(v7) = 0;
    }
  }
  v8 = -(a2 != 0LL);
  v9 = &pszDefault;
  v10 = &pszDefault;
  if ( a2 )
    v10 = a2;
  v11 = &pszDefault;
  if ( lpString1 )
    v11 = lpString1;
  if ( CompareStringOrdinal(v11, v7, v10, v8, 0) == 2 )
  {
    v4 = 2;
    goto LABEL_34;
  }
  if ( v5 )
  {
    CoTaskMemFree(v5);
    lpString1 = 0LL;
  }
  *(_QWORD *)cchCount1 = -1LL;
  v17 = -1LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_AccessPointMSCHAPV2",
              (unsigned __int16 **)&lpString1,
              v12) < 0 )
  {
LABEL_33:
    v5 = (WCHAR *)lpString1;
  }
  else
  {
    LODWORD(v13) = cchCount1[0];
    v5 = (WCHAR *)lpString1;
    if ( *(_QWORD *)cchCount1 == -1LL )
    {
      if ( lpString1 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( lpString1[v13] );
      }
      else
      {
        LODWORD(v13) = 0;
      }
    }
    if ( lpString1 )
      v9 = lpString1;
    if ( CompareStringOrdinal(v9, v13, v10, v8, 0) == 2 )
      v4 = 3;
  }
LABEL_34:
  if ( v5 )
    CoTaskMemFree(v5);
  return v4;
}

/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180026860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180026BE0 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180027214 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800274D0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IOcclusionBasedApplicationViewPosition **a4)
{
  unsigned __int32 v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  struct IOcclusionBasedApplicationViewPosition *v8; // rax
  HKEY v9; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned int lpData; // [rsp+20h] [rbp-60h]
  DWORD cbData; // [rsp+30h] [rbp-50h] BYREF
  void *v15; // [rsp+38h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  BYTE Data[16]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a4 = 0LL;
  v15 = 0LL;
  hKey = 0LL;
  if ( DataPersistence::CDataPersistence::GetRegKey(
         (DataPersistence::CDataPersistence *)((char *)this - 144),
         a2,
         a3,
         0,
         &hKey) < 0 )
  {
    v7 = -2147023728;
    v11 = 364LL;
  }
  else
  {
    cbData = 44;
    v19 = 0LL;
    v20 = 0;
    *(_OWORD *)Data = 0LL;
    v18 = 0LL;
    v5 = RegQueryValueExW(hKey, L"Positions", 0LL, 0LL, Data, &cbData);
    if ( v5 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x164,
             (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
             (const char *)v5,
             lpData);
      goto LABEL_6;
    }
    if ( cbData == 44 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(&v15);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v8 = (struct IOcclusionBasedApplicationViewPosition *)v15;
        v15 = 0LL;
        v7 = 0;
        *a4 = v8;
        goto LABEL_6;
      }
      v12 = (unsigned int)v6;
      v11 = 359LL;
      goto LABEL_14;
    }
    v7 = -2147019873;
    v11 = 357LL;
  }
  v12 = v7;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (const char *)v12,
    lpData);
LABEL_6:
  v9 = hKey;
  hKey = 0LL;
  if ( v9 )
    RegCloseKey(v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  return v7;
}

/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAPAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x100B2AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z @ 0x100B4370 (-GetRegKey@CDataPersistence@DataPersistence@@AAEJPBG0_NPAPAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YGJPAPAUIOcclusionBasedApplicationViewPosition@@AAUtagWINDOWPLACEMENT@@@Z @ 0x10229BA2 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 */

int __stdcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IOcclusionBasedApplicationViewPosition **a4)
{
  void *v4; // eax
  int v5; // esi
  struct IOcclusionBasedApplicationViewPosition *v6; // eax
  HKEY v7; // eax
  size_t v9; // [esp-4h] [ebp-4Ch]
  const char *v10; // [esp+4h] [ebp-44h]
  unsigned int v11; // [esp+8h] [ebp-40h]
  DWORD cbData; // [esp+Ch] [ebp-3Ch] BYREF
  HKEY hKey; // [esp+10h] [ebp-38h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v14; // [esp+14h] [ebp-34h] BYREF
  BYTE Data[44]; // [esp+18h] [ebp-30h] BYREF

  *a4 = 0;
  v14 = 0;
  hKey = 0;
  if ( DataPersistence::CDataPersistence::GetRegKey(
         (DataPersistence::CDataPersistence *)((char *)this - 72),
         a2,
         a3,
         0,
         &hKey) < 0 )
  {
    v5 = -2147023728;
  }
  else
  {
    LODWORD(v9) = 44;
    memset(Data, 0, v9);
    cbData = 44;
    v4 = (void *)RegQueryValueExW(hKey, L"Positions", 0, 0, Data, &cbData);
    if ( v4 )
    {
      v5 = wil::details::in1diag3::Return_Win32(
             (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
             v4,
             HIDWORD(v9),
             v10,
             v11);
      goto LABEL_10;
    }
    if ( cbData == 44 )
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v14);
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
             &v14,
             Data);
      if ( v5 >= 0 )
      {
        v6 = v14;
        v5 = 0;
        v14 = 0;
        *a4 = v6;
        goto LABEL_10;
      }
    }
    else
    {
      v5 = -2147019873;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (void *)v5,
    HIDWORD(v9),
    v10,
    v11);
LABEL_10:
  v7 = hKey;
  hKey = 0;
  if ( v7 )
    RegCloseKey(v7);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v14);
  return v5;
}

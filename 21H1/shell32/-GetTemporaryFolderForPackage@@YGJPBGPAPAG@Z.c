/*
 * XREFs of ?GetTemporaryFolderForPackage@@YGJPBGPAPAG@Z @ 0x69BDF6A3
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UAGJPBGPAPAUIPropertyStore@@I@Z @ 0x69BDFF10 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UAGJPBGPAPAUIPropertyStore@@I@Z.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z @ 0x69BE08D8 (-_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetTemporaryFolderForPackage(int a1, char **a2)
{
  HRESULT result; // eax
  unsigned int v5; // kr00_4
  size_t v6; // [esp-8h] [ebp-220h]
  size_t v7; // [esp-8h] [ebp-220h]
  const WCHAR *v8; // [esp+0h] [ebp-218h]
  const WCHAR *v9; // [esp+0h] [ebp-218h]
  WCHAR pszPath[260]; // [esp+Ch] [ebp-20Ch] BYREF

  *a2 = 0;
  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x4000, 0, pszPath, 260);
  if ( result >= 0 )
  {
    HIDWORD(v6) = L"Temp";
    LODWORD(v6) = 260;
    result = PathCchAppend(pszPath, v6, v8);
    if ( result >= 0 )
    {
      HIDWORD(v7) = a1;
      LODWORD(v7) = 260;
      result = PathCchAppend(pszPath, v7, v9);
      if ( result >= 0 )
      {
        v5 = wcslen(pszPath);
        return _AllocStringWorker<CTCoAllocPolicy>(pszPath, v5, v5, a2);
      }
    }
  }
  return result;
}

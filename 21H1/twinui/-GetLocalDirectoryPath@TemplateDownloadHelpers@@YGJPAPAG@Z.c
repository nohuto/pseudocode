/*
 * XREFs of ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z @ 0x10204AAC
 * Callers:
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z @ 0x10203E50 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102048F6 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z @ 0x10205A1A (-RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z @ 0x102048C8 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z.c)
 */

HRESULT __thiscall TemplateDownloadHelpers::GetLocalDirectoryPath(unsigned __int16 **ecx0)
{
  HRESULT DownloadedDirectoryPath; // esi
  unsigned int v3; // kr00_4
  size_t v5; // [esp-Ch] [ebp-230h]
  const WCHAR *v6; // [esp+0h] [ebp-224h]
  PWSTR v7; // [esp+Ch] [ebp-218h] BYREF
  int v8; // [esp+10h] [ebp-214h]
  int v9; // [esp+14h] [ebp-210h]
  WCHAR pszPathOut[260]; // [esp+18h] [ebp-20Ch] BYREF

  v7 = 0;
  v8 = 0;
  v9 = 0;
  *ecx0 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  v8 = -1;
  v9 = -1;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(&v7);
  if ( DownloadedDirectoryPath >= 0 )
  {
    HIDWORD(v5) = v7;
    LODWORD(v5) = 260;
    DownloadedDirectoryPath = PathCchCombine(pszPathOut, v5, L"Local", v6);
    if ( DownloadedDirectoryPath >= 0 )
    {
      v3 = wcslen((const unsigned __int16 *)pszPathOut);
      DownloadedDirectoryPath = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)pszPathOut, v3, v3, ecx0);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  return DownloadedDirectoryPath;
}

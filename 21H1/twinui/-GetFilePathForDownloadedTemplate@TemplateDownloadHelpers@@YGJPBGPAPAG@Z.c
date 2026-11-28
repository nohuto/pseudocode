/*
 * XREFs of ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102049D1
 * Callers:
 *     _lambda_c3d9ed1eca92bb6d2269e5519e9345b5_::operator() @ 0x102034E8 (_lambda_c3d9ed1eca92bb6d2269e5519e9345b5_--operator().c)
 *     _lambda_eb379d761f532a82d8fad0cf6cfa78fd_::operator() @ 0x102036FF (_lambda_eb379d761f532a82d8fad0cf6cfa78fd_--operator().c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z @ 0x10203E50 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z @ 0x10204576 (-DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z @ 0x10204D03 (-LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QAEJPBG@Z @ 0x1020578B (-RemoveTemplate@CTemplateDownloader@@QAEJPBG@Z.c)
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YGJPBEIPBGPA_N@Z @ 0x10205C7A (-WriteBytesToFile@TemplateDownloadHelpers@@YGJPBEIPBGPA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z @ 0x102048C8 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z.c)
 */

HRESULT __fastcall TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(const WCHAR *a1, unsigned __int16 **a2)
{
  HRESULT DownloadedDirectoryPath; // esi
  unsigned int v5; // kr00_4
  size_t v7; // [esp-Ch] [ebp-230h]
  const WCHAR *v8; // [esp+0h] [ebp-224h]
  unsigned int v9; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-220h]
  PWSTR v11; // [esp+Ch] [ebp-218h] BYREF
  int v12; // [esp+10h] [ebp-214h]
  int v13; // [esp+14h] [ebp-210h]
  WCHAR pszPathOut[260]; // [esp+18h] [ebp-20Ch] BYREF

  v11 = 0;
  v12 = 0;
  *a2 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  v12 = -1;
  v13 = -1;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(&v11);
  if ( DownloadedDirectoryPath >= 0 )
  {
    HIDWORD(v7) = v11;
    LODWORD(v7) = 260;
    DownloadedDirectoryPath = PathCchCombine(pszPathOut, v7, a1, v8);
    if ( DownloadedDirectoryPath >= 0 )
    {
      DownloadedDirectoryPath = StringCchCatW(260, L".dll", v9, v10);
      if ( DownloadedDirectoryPath >= 0 )
      {
        v5 = wcslen((const unsigned __int16 *)pszPathOut);
        DownloadedDirectoryPath = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)pszPathOut, v5, v5, a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return DownloadedDirectoryPath;
}

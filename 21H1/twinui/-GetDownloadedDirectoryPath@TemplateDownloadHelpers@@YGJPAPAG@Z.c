/*
 * XREFs of ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z @ 0x102048C8
 * Callers:
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102049D1 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z @ 0x10204AAC (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z @ 0x10205A1A (-RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall TemplateDownloadHelpers::GetDownloadedDirectoryPath(PWSTR *ecx0)
{
  HRESULT result; // eax
  PWSTR ppszPath; // [esp+4h] [ebp-4h] BYREF

  *ecx0 = 0;
  result = SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0, &ppszPath);
  if ( result >= 0 )
    *ecx0 = ppszPath;
  return result;
}

/*
 * XREFs of ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z @ 0x10204BB3
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z @ 0x10205A1A (-RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall TemplateDownloadHelpers::GetSystemDirectoryPath(unsigned __int16 **ecx0)
{
  int result; // eax
  bool v3; // sf
  unsigned int v4; // kr00_4
  size_t v5; // [esp-Ch] [ebp-42Ch]
  size_t v6; // [esp-4h] [ebp-424h]
  const WCHAR *v7; // [esp+0h] [ebp-420h]
  WCHAR pszPathOut[260]; // [esp+Ch] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+214h] [ebp-20Ch] BYREF

  LODWORD(v6) = 520;
  *ecx0 = 0;
  memset(Buffer, 0, v6);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    HIDWORD(v5) = Buffer;
    LODWORD(v5) = 260;
    result = PathCchCombine(pszPathOut, v5, L"SystemResources\\Windows.UI.Search\\XAMLTemplates", v7);
    if ( result >= 0 )
    {
      v4 = wcslen((const unsigned __int16 *)pszPathOut);
      return _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)pszPathOut, v4, v4, ecx0);
    }
  }
  else
  {
    result = GetLastError();
    v3 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v3 = result < 0;
    }
    if ( !v3 )
      return -2147467259;
  }
  return result;
}

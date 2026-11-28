/*
 * XREFs of ?ConvertFromUtf8@TemplateDownloadHelpers@@YGJKPBDPAPAG@Z @ 0x10203D94
 * Callers:
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QAEJPBGPBEI@Z @ 0x10203A82 (-AddTemplateToInMemoryCache@CTemplateDownloader@@QAEJPBGPBEI@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z @ 0x102050A0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge TemplateDownloadHelpers::ConvertFromUtf8@<eax>(
        const CHAR *a1@<edx>,
        int a2@<ecx>,
        int a3@<edi>,
        TemplateDownloadHelpers *this,
        unsigned int a5,
        const char *a6,
        unsigned __int16 **a7)
{
  const CHAR *v7; // esi
  int v8; // ebx
  signed int v9; // eax
  unsigned int v10; // esi
  bool v11; // sf
  WCHAR *v12; // eax
  WCHAR *v13; // edi
  signed int LastError; // eax
  bool v15; // sf
  SIZE_T v17; // [esp-8h] [ebp-18h]

  v7 = a1;
  *(_DWORD *)this = 0;
  v8 = MultiByteToWideChar(0xFDE9u, 0, a1, a2, 0, 0);
  if ( v8 )
  {
LABEL_6:
    HIDWORD(v17) = a3;
    LODWORD(v17) = 2 * v8 + 2;
    v12 = (WCHAR *)CoTaskMemAlloc(v17);
    v13 = v12;
    if ( !v12 )
      return -2147024882;
    if ( MultiByteToWideChar(0xFDE9u, 0, v7, a2, v12, v8) )
    {
      v10 = 0;
      v13[v8] = 0;
      *(_DWORD *)this = v13;
      v13 = 0;
    }
    else
    {
      LastError = GetLastError();
      v10 = LastError;
      v15 = LastError < 0;
      if ( LastError > 0 )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
        v15 = 1;
      }
      if ( !v15 )
        v10 = -2147467259;
    }
    CoTaskMemFree(v13);
    return v10;
  }
  v9 = GetLastError();
  v10 = v9;
  v11 = v9 < 0;
  if ( v9 > 0 )
  {
    v10 = (unsigned __int16)v9 | 0x80070000;
    v11 = 1;
  }
  if ( !v11 )
  {
    v7 = a1;
    goto LABEL_6;
  }
  return v10;
}

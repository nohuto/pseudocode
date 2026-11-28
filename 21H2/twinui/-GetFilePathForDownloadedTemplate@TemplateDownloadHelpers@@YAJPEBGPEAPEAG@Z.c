/*
 * XREFs of ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801B77E4
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B5CB8 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     _lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_::operator() @ 0x1801B5F44 (_lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_--operator().c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x1801B6848 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801B71A4 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801B7C90 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x1801B89B8 (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x1801B919C (-WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801B7604 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
        PCWSTR pszMore,
        void **a2,
        unsigned __int16 **a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int16 **v6; // rdx
  signed int DownloadedDirectoryPath; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  WCHAR *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  char *v13; // r8
  __int16 v14; // ax
  _WORD *v15; // rax
  __int64 v17; // [rsp+20h] [rbp-E0h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  pszPathIn = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  v5 = -1LL;
  v19 = -1LL;
  v20 = -1LL;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(
                              (TemplateDownloadHelpers *)&pszPathIn,
                              v6);
  if ( DownloadedDirectoryPath >= 0 )
  {
    DownloadedDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
    if ( DownloadedDirectoryPath >= 0 )
    {
      v9 = 260LL;
      v10 = pszPathOut;
      do
      {
        if ( !*v10 )
          break;
        ++v10;
        --v9;
      }
      while ( v9 );
      DownloadedDirectoryPath = v9 == 0 ? 0x80070057 : 0;
      if ( v9 )
        v11 = 260 - v9;
      else
        v11 = 0LL;
      if ( v9 )
      {
        v9 = (__int64)&pszPathOut[v11];
        v12 = 260 - v11;
        if ( 260 != v11 )
        {
          v8 = 2147483646LL;
          v13 = (char *)L".dll" - v9;
          do
          {
            if ( !v8 )
              break;
            v14 = *(_WORD *)&v13[v9];
            if ( !v14 )
              break;
            *(_WORD *)v9 = v14;
            --v8;
            v9 += 2LL;
            --v12;
          }
          while ( v12 );
        }
        v15 = (_WORD *)(v9 - 2);
        if ( v12 )
          v15 = (_WORD *)v9;
        DownloadedDirectoryPath = v12 == 0 ? 0x8007007A : 0;
        *v15 = 0;
      }
      if ( DownloadedDirectoryPath >= 0 )
      {
        do
          ++v5;
        while ( pszPathOut[v5] );
        DownloadedDirectoryPath = _AllocStringWorker<CTCoAllocPolicy>(
                                    (void *)v9,
                                    v8,
                                    (const unsigned __int16 *)pszPathOut,
                                    v5,
                                    v17,
                                    a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  return (unsigned int)DownloadedDirectoryPath;
}

/*
 * XREFs of ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801B4444
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801B4D9C (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801B52D4 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801B32EC (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B44D8 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloadTask::AddTemplate(CTemplateDownloadTask *this, WCHAR *a2)
{
  int v3; // edi
  const unsigned __int16 *v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rbx
  WCHAR *v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  v3 = 0;
  if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                       (_QWORD *)this + 2,
                       (__int64)a2,
                       (LPCWCH *)&v9,
                       &v10) == -2147319765 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    v7 = v6 + 1;
    if ( (unsigned __int64)(v7 + *((_QWORD *)this + 9)) <= 0x800 )
    {
      v3 = TemplateDownloadHelpers::AddTemplateToArray(
             (CTemplateDownloadTask *)((char *)this + 16),
             (struct CSimpleCaseInsensitiveOrdinalStringArray *)a2,
             v5);
      if ( v3 >= 0 )
        *((_QWORD *)this + 9) += v7;
    }
    else
    {
      return (unsigned int)-2147024774;
    }
  }
  return (unsigned int)v3;
}

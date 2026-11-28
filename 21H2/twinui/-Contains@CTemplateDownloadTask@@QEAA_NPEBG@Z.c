/*
 * XREFs of ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x1801B6708
 * Callers:
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801B71A4 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801B51BC (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

bool __fastcall CTemplateDownloadTask::Contains(CTemplateDownloadTask *this, const WCHAR *a2)
{
  LPCWCH v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                         (_QWORD *)this + 2,
                         (__int64)a2,
                         &v3,
                         &v4) != -2147319765;
}

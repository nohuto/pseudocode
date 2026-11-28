/*
 * XREFs of ?Contains@CTemplateDownloadTask@@QAE_NPBG@Z @ 0x10203D6A
 * Callers:
 *     ?DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z @ 0x10204576 (-DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x10202D84 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

bool __thiscall CTemplateDownloadTask::Contains(CTemplateDownloadTask *this, const unsigned __int16 *a2)
{
  unsigned int v3; // [esp+0h] [ebp-8h] BYREF
  LPCWCH v4; // [esp+4h] [ebp-4h] BYREF

  v4 = (LPCWCH)a2;
  return CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
           (_DWORD *)this + 3,
           (int)this,
           &v4,
           &v3) != -2147319765;
}

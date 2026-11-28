/*
 * XREFs of ?AddTemplate@CTemplateDownloadTask@@QAEJPBG@Z @ 0x10203972
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z @ 0x102041C2 (-DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z @ 0x10204576 (-DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x10202D84 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102039E8 (-AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG.c)
 */

int __thiscall CTemplateDownloadTask::AddTemplate(CTemplateDownloadTask *this, const unsigned __int16 *a2)
{
  int v3; // esi
  unsigned int v4; // kr00_4
  unsigned int v5; // eax
  TemplateDownloadHelpers *v7; // [esp+0h] [ebp-14h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v8; // [esp+4h] [ebp-10h]
  const unsigned __int16 *v9; // [esp+8h] [ebp-Ch]
  unsigned int v10; // [esp+Ch] [ebp-8h] BYREF
  LPCWCH v11; // [esp+10h] [ebp-4h] BYREF

  v11 = (LPCWCH)a2;
  v3 = 0;
  if ( CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
         (_DWORD *)this + 3,
         (int)&v11,
         &v11,
         &v10) == -2147319765 )
  {
    v4 = wcslen(a2);
    v5 = v4 + 1 + *((_DWORD *)this + 11);
    v11 = (LPCWCH)(v4 + 1);
    if ( v5 <= 0x800 )
    {
      v3 = TemplateDownloadHelpers::AddTemplateToArray(v7, v8, v9);
      if ( v3 >= 0 )
        *((_DWORD *)this + 11) += v11;
    }
    else
    {
      return -2147024774;
    }
  }
  return v3;
}

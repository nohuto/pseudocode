/*
 * XREFs of ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102058B8
 * Callers:
 *     _lambda_c3d9ed1eca92bb6d2269e5519e9345b5_::operator() @ 0x102034E8 (_lambda_c3d9ed1eca92bb6d2269e5519e9345b5_--operator().c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z @ 0x10203E50 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z @ 0x102041C2 (-DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QAEJPBG@Z @ 0x1020578B (-RemoveTemplate@CTemplateDownloader@@QAEJPBG@Z.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ @ 0x10205E93 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x10202D84 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEJI@Z @ 0x102056ED (-RemoveAndReleaseAt@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveO.c)
 */

int __fastcall TemplateDownloadHelpers::RemoveTemplateFromArray(_DWORD *a1, const WCHAR *a2)
{
  int v3; // esi
  unsigned int v5; // [esp+8h] [ebp-8h] BYREF
  LPCWCH v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = a2;
  v3 = 0;
  if ( CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
         a1,
         (int)a1,
         &v6,
         &v5) >= 0 )
    return CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAt(
             a1,
             v5);
  return v3;
}

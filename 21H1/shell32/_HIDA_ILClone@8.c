/*
 * XREFs of _HIDA_ILClone@8 @ 0x69AAB3A7
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780 (-InitCommonPrsht@CFilePropSheetPage@@QAEJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 *     _HIDA_FillFindData@20 @ 0x69B81E4B (_HIDA_FillFindData@20.c)
 * Callees:
 *     ?IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z @ 0x699609EB (-IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall HIDA_ILClone(HGLOBAL hMem, unsigned int a2)
{
  struct _ITEMIDLIST_ABSOLUTE *v4; // esi
  unsigned int *v5; // eax

  v4 = 0;
  v5 = (unsigned int *)GlobalLock(hMem);
  if ( v5 )
  {
    v4 = IDA_ILClone(v5, a2);
    GlobalUnlock(hMem);
  }
  return v4;
}

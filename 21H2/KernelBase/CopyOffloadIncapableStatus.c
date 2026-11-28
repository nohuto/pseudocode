/*
 * XREFs of CopyOffloadIncapableStatus @ 0x180052F20
 * Callers:
 *     _PrivCopyOffloadStatus @ 0x180054F1C (_PrivCopyOffloadStatus.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CopyOffloadIncapableStatus(int a1)
{
  return a1 == -1073741637 || a1 == -1073740701 || a1 == -1073741808 || (unsigned int)(a1 + 1073700191) <= 1;
}

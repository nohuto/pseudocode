/*
 * XREFs of sub_180558C10 @ 0x180558C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180558C10(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  return IUnknown_QueryServiceExec(
           *(_QWORD *)(a1 - 88),
           &SID_SMenuBandChild,
           &stru_18061A678,
           16LL,
           (unsigned int)(a2 != 1) + 1,
           0LL,
           0LL);
}

/*
 * XREFs of sub_180384048 @ 0x180384048
 * Callers:
 *     sub_1803880C0 @ 0x1803880C0 (sub_1803880C0.c)
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 */

__int64 __fastcall sub_180384048(__int64 a1, __int64 a2)
{
  LPITEMIDLIST v4; // rax
  unsigned int v5; // r8d

  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  v4 = ILCloneFirst(*(LPCITEMIDLIST *)(a2 + 16));
  v5 = 0;
  *(_QWORD *)(a1 + 16) = v4;
  if ( v4 )
  {
    v5 = sub_180048740((volatile __int64 *)(a1 + 8), *(const WCHAR **)(a2 + 8));
    *(_DWORD *)a1 = *(_DWORD *)a2;
  }
  return v5;
}

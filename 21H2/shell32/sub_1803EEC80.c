/*
 * XREFs of sub_1803EEC80 @ 0x1803EEC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803EEC80(__int64 a1, __int64 a2, _DWORD *a3, BOOL *a4)
{
  __int64 v4; // rdx
  BOOL v5; // eax

  v4 = *(_QWORD *)(a1 + 88);
  v5 = *(_DWORD *)(v4 + 8) > *a3 || *(_DWORD *)(v4 + 12) > a3[1];
  *a4 = v5;
  return 0LL;
}

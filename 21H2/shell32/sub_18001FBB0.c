/*
 * XREFs of sub_18001FBB0 @ 0x18001FBB0
 * Callers:
 *     sub_1802A1E30 @ 0x1802A1E30 (sub_1802A1E30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001FBB0(__int64 a1)
{
  void *v2; // rcx

  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    v2 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 16) = 0LL;
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return 1LL;
}

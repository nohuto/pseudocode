/*
 * XREFs of sub_18055D1C4 @ 0x18055D1C4
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18055F0AC @ 0x18055F0AC (sub_18055F0AC.c)
 *     sub_18056E750 @ 0x18056E750 (sub_18056E750.c)
 *     sub_18056E7C0 @ 0x18056E7C0 (sub_18056E7C0.c)
 *     sub_180570600 @ 0x180570600 (sub_180570600.c)
 *     sub_1805717D0 @ 0x1805717D0 (sub_1805717D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055D1C4(__int64 a1)
{
  HWND v2; // rcx
  __int64 result; // rax
  HWND Ancestor; // rax

  v2 = *(HWND *)(a1 + 32);
  if ( !v2 )
    return 0LL;
  result = *(_QWORD *)(a1 + 56);
  if ( !result )
  {
    Ancestor = GetAncestor(v2, 2u);
    result = SHCORE_188(sub_180560530, Ancestor, 128LL, 0x80000000LL, 0LL, Ancestor);
    *(_QWORD *)(a1 + 56) = result;
  }
  return result;
}

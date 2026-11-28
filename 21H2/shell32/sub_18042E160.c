/*
 * XREFs of sub_18042E160 @ 0x18042E160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002033C @ 0x18002033C (sub_18002033C.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

__int64 __fastcall sub_18042E160(__int64 a1)
{
  *(_DWORD *)(a1 + 116) = -1;
  sub_180035558((__int64 *)(a1 + 120));
  *(_DWORD *)(a1 + 112) = 1;
  sub_18002033C(a1 - 232);
  return 0LL;
}

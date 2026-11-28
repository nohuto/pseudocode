/*
 * XREFs of sub_180567770 @ 0x180567770
 * Callers:
 *     <none>
 * Callees:
 *     sub_180567A98 @ 0x180567A98 (sub_180567A98.c)
 */

_BOOL8 __fastcall sub_180567770(__int64 a1, int a2)
{
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 112) += a2;
  return (int)sub_180567A98(a1 - 8, 0LL, *(unsigned int *)(a1 + 112), v3) < 0;
}

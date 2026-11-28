/*
 * XREFs of sub_180560380 @ 0x180560380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 *     sub_18056073C @ 0x18056073C (sub_18056073C.c)
 */

void __fastcall sub_180560380(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) )
  {
    while ( sub_18056073C(a1, 0LL) )
      ;
  }
  sub_1805552FC((void **)(a1 + 280));
  *(_DWORD *)(a1 + 368) |= 4u;
  *(_DWORD *)(a1 + 336) = 0;
}

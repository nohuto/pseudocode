/*
 * XREFs of sub_1800EED30 @ 0x1800EED30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EED7C @ 0x1800EED7C (sub_1800EED7C.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 */

__int64 __fastcall sub_1800EED30(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 89) )
  {
    sub_1800EED7C(*(_QWORD *)(a1 + 64));
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 88) && (qword_180705B40 & 1) != 0 )
    sub_180224E74(a1, &unk_18064B1C0, *(unsigned __int8 *)(a1 + 89));
  return 0LL;
}

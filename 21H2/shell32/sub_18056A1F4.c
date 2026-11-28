/*
 * XREFs of sub_18056A1F4 @ 0x18056A1F4
 * Callers:
 *     sub_18055F7D4 @ 0x18055F7D4 (sub_18055F7D4.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18055DDE8 @ 0x18055DDE8 (sub_18055DDE8.c)
 *     sub_18055F6B8 @ 0x18055F6B8 (sub_18055F6B8.c)
 *     sub_18056A27C @ 0x18056A27C (sub_18056A27C.c)
 *     sub_18056CC30 @ 0x18056CC30 (sub_18056CC30.c)
 */

__int64 __fastcall sub_18056A1F4(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  LPVOID v7; // rax

  v4 = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(v4 + 336) & 0x10) != 0 )
    sub_18055F6B8(v4, 2u);
  v5 = sub_18056A27C(a1, a2);
  v6 = v5;
  if ( v5 == 1 )
  {
    v7 = sub_18004E270();
    sub_18055DDE8((__int64)v7);
    v6 = 0;
  }
  else if ( v5 < 0 )
  {
    sub_18056CC30(a1, a2, 0LL);
  }
  sub_180035558((__int64 *)(*(_QWORD *)(a1 + 40) + 320LL));
  return v6;
}

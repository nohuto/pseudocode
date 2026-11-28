/*
 * XREFs of sub_18055DDE8 @ 0x18055DDE8
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18055DB60 @ 0x18055DB60 (sub_18055DB60.c)
 *     sub_18055ED78 @ 0x18055ED78 (sub_18055ED78.c)
 *     sub_18055F0AC @ 0x18055F0AC (sub_18055F0AC.c)
 *     sub_18056A1F4 @ 0x18056A1F4 (sub_18056A1F4.c)
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 *     sub_1805717D0 @ 0x1805717D0 (sub_1805717D0.c)
 *     sub_180574CF8 @ 0x180574CF8 (sub_180574CF8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18055DDE8(__int64 a1)
{
  __int64 v1; // rax
  HWND v2; // rcx

  v1 = a1;
  v2 = *(HWND *)(a1 + 8);
  if ( v2 )
  {
    LOBYTE(v1) = *(_DWORD *)(v1 + 520) & 0x11;
    if ( (_BYTE)v1 == 16 )
      LOBYTE(v1) = (unsigned __int8)SetCapture(v2);
  }
  return v1;
}

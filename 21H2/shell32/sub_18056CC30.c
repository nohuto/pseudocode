/*
 * XREFs of sub_18056CC30 @ 0x18056CC30
 * Callers:
 *     sub_18056A0B4 @ 0x18056A0B4 (sub_18056A0B4.c)
 *     sub_18056A1F4 @ 0x18056A1F4 (sub_18056A1F4.c)
 *     sub_18056A27C @ 0x18056A27C (sub_18056A27C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18056CC30(__int64 a1, int a2, int a3)
{
  WPARAM v5; // rbx
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ecx

  if ( (*(_BYTE *)(a1 + 120) & 2) == 0 )
  {
    v5 = a2;
    v6 = SendMessageW(*(HWND *)(a1 + 16), 0x412u, a2, 0LL);
    v7 = v6 | 2;
    v8 = v6 & 0xFFFFFFFD;
    if ( !a3 )
      v7 = v8;
    SendMessageW(*(HWND *)(a1 + 16), 0x411u, v5, v7);
    UpdateWindow(*(HWND *)(a1 + 16));
  }
}

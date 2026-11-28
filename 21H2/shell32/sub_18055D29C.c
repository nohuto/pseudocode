/*
 * XREFs of sub_18055D29C @ 0x18055D29C
 * Callers:
 *     sub_18004F6A0 @ 0x18004F6A0 (sub_18004F6A0.c)
 *     sub_18055C854 @ 0x18055C854 (sub_18055C854.c)
 *     sub_18056A27C @ 0x18056A27C (sub_18056A27C.c)
 *     sub_18056B470 @ 0x18056B470 (sub_18056B470.c)
 *     sub_18056C040 @ 0x18056C040 (sub_18056C040.c)
 *     sub_18056CCB8 @ 0x18056CCB8 (sub_18056CCB8.c)
 *     sub_18056E4B0 @ 0x18056E4B0 (sub_18056E4B0.c)
 *     sub_1805717D0 @ 0x1805717D0 (sub_1805717D0.c)
 *     sub_180574CF8 @ 0x180574CF8 (sub_180574CF8.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18055D29C(__int64 a1, int a2)
{
  LRESULT result; // rax
  HWND v4; // rcx

  result = *(_DWORD *)(a1 + 72) & 8;
  if ( (*(_DWORD *)(a1 + 72) & 8) != 0 )
    v4 = *(HWND *)(a1 + 48);
  else
    v4 = *(HWND *)(a1 + 40);
  if ( v4 && (*(_BYTE *)(a1 + 72) & 4) != 0 && (!(_DWORD)result || a2) )
  {
    result = SendMessageW(v4, 0x411u, 0LL, 0LL);
    *(_DWORD *)(a1 + 72) &= ~4u;
  }
  return result;
}

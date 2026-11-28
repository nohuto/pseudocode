/*
 * XREFs of sub_180355E80 @ 0x180355E80
 * Callers:
 *     sub_18035329C @ 0x18035329C (sub_18035329C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180352B90 @ 0x180352B90 (sub_180352B90.c)
 */

void __fastcall sub_180355E80(__int64 a1)
{
  char v2; // al
  HWND v3; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 360) )
  {
    GetCursorPos(&Point);
    MapWindowPoints(0LL, *(HWND *)(a1 + 352), &Point, 1u);
    if ( (unsigned int)sub_180352B90(a1, *(_QWORD *)&Point) != *(_DWORD *)(a1 + 688) )
    {
      v2 = *(_BYTE *)(a1 + 705);
      if ( (v2 & 1) != 0 )
      {
        v3 = *(HWND *)(a1 + 360);
        *(_BYTE *)(a1 + 705) = v2 & 0xFE;
        SendMessageW(v3, 0x41Cu, 0LL, 0LL);
        SendMessageW(*(HWND *)(a1 + 360), 0x401u, 0LL, 0LL);
      }
    }
    SendMessageW(*(HWND *)(a1 + 360), 0x401u, 1uLL, 0LL);
  }
}

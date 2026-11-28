/*
 * XREFs of sub_18035790C @ 0x18035790C
 * Callers:
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 * Callees:
 *     sub_180356E50 @ 0x180356E50 (sub_180356E50.c)
 *     sub_180356EA8 @ 0x180356EA8 (sub_180356EA8.c)
 *     sub_1803571C0 @ 0x1803571C0 (sub_1803571C0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18035790C(__int64 a1)
{
  char v2; // bp
  HWND v3; // rdi
  unsigned int v4; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 640) )
  {
    v2 = *(_BYTE *)(a1 + 704);
    if ( v2 >= 0 )
    {
      *(_BYTE *)(a1 + 704) = v2 | 2;
      v3 = *(HWND *)(a1 + 352);
      v4 = SendMessageW(v3, 0xB8u, 0LL, 0LL);
      sub_1803571C0(a1, *(const WCHAR **)(a1 + 640), 0);
      *(_BYTE *)(a1 + 704) |= 0x80u;
      sub_180356EA8(a1);
      sub_180356E50(a1);
      *(_BYTE *)(a1 + 704) ^= (*(_BYTE *)(a1 + 704) ^ v2) & 2;
      SendMessageW(v3, 0xB9u, v4, 0LL);
    }
  }
}

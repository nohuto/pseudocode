/*
 * XREFs of sub_180556CB0 @ 0x180556CB0
 * Callers:
 *     sub_180160310 @ 0x180160310 (sub_180160310.c)
 * Callees:
 *     sub_18004E934 @ 0x18004E934 (sub_18004E934.c)
 *     sub_1805560D0 @ 0x1805560D0 (sub_1805560D0.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 *     sub_180564670 @ 0x180564670 (sub_180564670.c)
 */

__int64 __fastcall sub_180556CB0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  ITEMIDLIST *v5; // rbx

  v2 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == -710 )
  {
    v5 = (ITEMIDLIST *)sub_1805635FC(a1 + 104, *(unsigned int *)(a2 + 24), 0LL);
    sub_1805560D0(a1, v5, *(_DWORD *)(a2 + 24));
    CoTaskMemFree(v5);
  }
  else if ( *(_DWORD *)(a2 + 16) == -22 )
  {
    SendMessageW(*(HWND *)(a1 + 344), 0x41Fu, 0LL, 0LL);
    SendMessageW(*(HWND *)(a1 + 344), 0x43Bu, 0LL, 0LL);
    *(_DWORD *)(a1 + 512) &= ~4u;
    sub_18004E934(a1);
  }
  else
  {
    return sub_180564670(a1 + 104);
  }
  return v2;
}

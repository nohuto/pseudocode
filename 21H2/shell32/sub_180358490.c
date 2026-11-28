/*
 * XREFs of sub_180358490 @ 0x180358490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 *     sub_18042AFF4 @ 0x18042AFF4 (sub_18042AFF4.c)
 *     sub_18042B0A8 @ 0x18042B0A8 (sub_18042B0A8.c)
 *     sub_18042B1B8 @ 0x18042B1B8 (sub_18042B1B8.c)
 */

__int64 __fastcall sub_180358490(__int64 a1, HWND a2, tagRECT *a3, __int64 a4, char a5)
{
  HWND v5; // rax
  HWND v7; // rcx
  int v10; // r15d
  int v11; // eax
  int v12; // ebp
  int v13; // esi
  unsigned int v14; // eax
  LONG top; // ecx

  v5 = *(HWND *)(a1 + 352);
  v7 = a2;
  v10 = 0;
  if ( v5 )
    v7 = v5;
  v11 = sub_18042B1B8(v7);
  v12 = 7 * v11;
  v13 = v11;
  sub_180012FF4(a1);
  v14 = sub_18042B1B8(a2);
  sub_18042AFF4(*(unsigned int *)(a1 + 144), (unsigned int)(a3->right - a3->left), v14, a3);
  if ( (a5 & 6) != 0 )
    InflateRect(a3, 1, 0);
  sub_18042B0A8(a3);
  top = a3->top;
  if ( a3->bottom - top - v13 >= 0 )
    v10 = a3->bottom - top - v13;
  if ( (*(_BYTE *)(a1 + 705) & 2) != 0 )
  {
    if ( v12 >= *(_DWORD *)(a1 + 676) - *(_DWORD *)(a1 + 668) )
      v12 = *(_DWORD *)(a1 + 676) - *(_DWORD *)(a1 + 668);
    if ( v13 <= v12 )
      v13 = v12;
  }
  a3->bottom = v13 + v10 + top;
  sub_18042B0A8(a3);
  return 0LL;
}

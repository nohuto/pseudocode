/*
 * XREFs of sub_18004AB80 @ 0x18004AB80
 * Callers:
 *     sub_18004AB44 @ 0x18004AB44 (sub_18004AB44.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18004AB80(__int64 a1)
{
  int *v2; // rcx
  HMENU v3; // rcx
  LPVOID *v4; // rdi
  int i; // edi
  _QWORD *v7; // rsi
  void *v8; // rcx

  *(_QWORD *)a1 = off_1805B4110;
  *(_QWORD *)(a1 + 8) = off_1805B40F0;
  *(_QWORD *)(a1 + 16) = off_1805B40C0;
  *(_QWORD *)(a1 + 32) = off_1805B40A0;
  *(_QWORD *)(a1 + 40) = off_1805B4080;
  v2 = *(int **)(a1 + 104);
  if ( v2 )
  {
    for ( i = 0; i < *v2; v2 = *(int **)(a1 + 104) )
    {
      v7 = (_QWORD *)sub_180049680(v2, i);
      v8 = (void *)v7[68];
      if ( v8 )
        DeleteObject(v8);
      LocalFree(v7);
      ++i;
    }
    sub_180054C10(v2);
  }
  sub_180034C40((__int64 *)(a1 + 88));
  sub_180034C40((__int64 *)(a1 + 80));
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  v3 = *(HMENU *)(a1 + 56);
  if ( v3 )
    DestroyMenu(v3);
  v4 = (LPVOID *)(a1 + 72);
  if ( a1 != -72 )
  {
    if ( !*v4 )
      goto LABEL_6;
    sub_180049370(*v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1803D3A20, 0LL);
    *v4 = 0LL;
  }
  if ( *v4 )
  {
    sub_180049370(*v4, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *v4 = 0LL;
    sub_180054C10(0LL);
    *v4 = 0LL;
  }
LABEL_6:
  *(_QWORD *)(a1 + 16) = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 24));
}

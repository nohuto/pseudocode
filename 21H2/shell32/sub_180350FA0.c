/*
 * XREFs of sub_180350FA0 @ 0x180350FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802231E4 @ 0x1802231E4 (sub_1802231E4.c)
 *     sub_1803536E0 @ 0x1803536E0 (sub_1803536E0.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 */

__int64 __fastcall sub_180350FA0(__int64 a1, __int16 a2, __int64 a3, __int64 a4, HMENU *a5)
{
  unsigned int v5; // edi
  unsigned int v8; // esi
  HMENU v9; // rbx
  __int64 v10; // rcx
  HWND v11; // rsi
  int WindowTextLengthW; // eax
  unsigned int v13; // r14d
  LRESULT v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int16 WindowLongW; // ax
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int16 v21; // ax
  __int64 v22; // r9
  __int64 v23; // rcx
  __int16 v24; // ax
  __int64 v25; // r9
  __int64 v26; // rcx
  int v27; // eax
  int v29; // [rsp+20h] [rbp-38h] BYREF
  int v30; // [rsp+24h] [rbp-34h]

  v5 = 1;
  v8 = 1;
  if ( a2 >= 0 )
  {
    v8 = -2147024882;
    v9 = sub_1800BCBA0(hInstance, 0x18Au);
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 + 8);
      v11 = *(HWND *)(v10 + 352);
      sub_180353DF4(v10, &v29);
      WindowTextLengthW = GetWindowTextLengthW(v11);
      if ( !a2 )
        goto LABEL_7;
      v13 = 1;
      if ( v30 < WindowTextLengthW )
        WindowTextLengthW = v30;
      if ( WindowTextLengthW - v29 <= 0 )
LABEL_7:
        v13 = 0;
      if ( (a2 & 0xA) == 0 )
        RemoveMenu(v9, 0x190u, 0);
      v14 = SendMessageW(v11, 0xC6u, 0LL, 0LL);
      sub_1803536E0(v15, v9, 772LL, v14);
      if ( !v13 || (WindowLongW = GetWindowLongW(v11, -16), v18 = 1LL, (WindowLongW & 0x800) != 0) )
        v18 = 0LL;
      sub_1803536E0(v16, v9, 768LL, v18);
      sub_1803536E0(v19, v9, 769LL, v13);
      if ( !SendMessageW(v11, 0x432u, 0LL, 0LL) || (v21 = GetWindowLongW(v11, -16), v22 = 1LL, (v21 & 0x800) != 0) )
        v22 = 0LL;
      sub_1803536E0(v20, v9, 770LL, v22);
      if ( !v13 || (v24 = GetWindowLongW(v11, -16), v25 = 1LL, (v24 & 0x800) != 0) )
        v25 = 0LL;
      sub_1803536E0(v23, v9, 771LL, v25);
      if ( GetWindowTextLengthW(v11) <= 0 || v29 <= 0 && (v27 = GetWindowTextLengthW(v11), v30 > v27) )
        v5 = 0;
      sub_1803536E0(v26, v9, 177LL, v5);
      sub_1802231E4(v9);
      v8 = 0;
      *a5 = v9;
    }
  }
  return v8;
}

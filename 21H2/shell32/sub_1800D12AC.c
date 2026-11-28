/*
 * XREFs of sub_1800D12AC @ 0x1800D12AC
 * Callers:
 *     sub_18001F110 @ 0x18001F110 (sub_18001F110.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_18011348C @ 0x18011348C (sub_18011348C.c)
 *     sub_1804F67E4 @ 0x1804F67E4 (sub_1804F67E4.c)
 *     sub_1804F8260 @ 0x1804F8260 (sub_1804F8260.c)
 *     sub_1804F83D4 @ 0x1804F83D4 (sub_1804F83D4.c)
 *     sub_180589F94 @ 0x180589F94 (sub_180589F94.c)
 * Callees:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     sub_1800D16C0 @ 0x1800D16C0 (sub_1800D16C0.c)
 *     sub_1800D16E0 @ 0x1800D16E0 (sub_1800D16E0.c)
 *     sub_1800D1710 @ 0x1800D1710 (sub_1800D1710.c)
 *     sub_180589474 @ 0x180589474 (sub_180589474.c)
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 *     sub_18058AAB0 @ 0x18058AAB0 (sub_18058AAB0.c)
 *     sub_18058AD6C @ 0x18058AD6C (sub_18058AD6C.c)
 *     sub_18058B3C0 @ 0x18058B3C0 (sub_18058B3C0.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 *     sub_18058D34C @ 0x18058D34C (sub_18058D34C.c)
 *     sub_18058D620 @ 0x18058D620 (sub_18058D620.c)
 */

__int64 __fastcall sub_1800D12AC(__int64 a1, volatile signed __int32 **a2)
{
  char v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  void *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rsi
  void *v11; // rcx
  volatile signed __int32 *v12; // rcx
  __int64 v13; // [rsp+28h] [rbp-49h] BYREF
  int v14; // [rsp+30h] [rbp-41h]
  LPVOID v15; // [rsp+38h] [rbp-39h]
  __int64 v16; // [rsp+40h] [rbp-31h]
  int v17; // [rsp+48h] [rbp-29h]
  __int64 v18; // [rsp+50h] [rbp-21h] BYREF
  int v19; // [rsp+58h] [rbp-19h]
  LPVOID lpMem; // [rsp+60h] [rbp-11h]
  __int64 v21; // [rsp+68h] [rbp-9h]
  int v22; // [rsp+70h] [rbp-1h]
  __int128 v23; // [rsp+78h] [rbp+7h] BYREF
  LPVOID v24; // [rsp+88h] [rbp+17h]
  __int128 v25; // [rsp+98h] [rbp+27h] BYREF
  LPVOID v26; // [rsp+A8h] [rbp+37h]
  BOOL v27; // [rsp+D8h] [rbp+67h] BYREF

  sub_1800D16E0();
  v4 = *(_BYTE *)(a1 + 56) & 0x2B;
  v5 = 0;
  v27 = v4 == 0;
  if ( v4 )
    goto LABEL_9;
  if ( a2 )
  {
    v12 = *a2;
    v27 = *a2 != 0LL;
    if ( v12 )
    {
      _InterlockedIncrement(v12);
      v7 = (void *)*a2;
      if ( !*a2 )
        goto LABEL_9;
      sub_18058AAB0(a1, *a2);
LABEL_15:
      v11 = v7;
LABEL_20:
      sub_18058C014(v11);
      goto LABEL_8;
    }
    v18 = 1800000LL;
    v19 = 1000;
    lpMem = 0LL;
    v21 = 0LL;
    v22 = 0;
    v5 = sub_1800C4778(&v18, 0);
    if ( v5 >= 0 )
    {
      sub_18058D620(&v18, 0LL);
      HIDWORD(v21) = 4;
      sub_18058D34C(&v18, 0LL);
    }
    v11 = lpMem;
    if ( lpMem )
      goto LABEL_20;
  }
  else
  {
    v13 = 1800000LL;
    v14 = 1000;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0;
    v5 = sub_1800C4778(&v13, 1);
    if ( v5 < 0 || (v5 = sub_1800D1710(&v13, v6, &v27), v5 < 0) || !v27 )
    {
      v7 = v15;
      goto LABEL_7;
    }
    if ( v15 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v15);
      v7 = v15;
      sub_18058AAB0(a1, v15);
      sub_18058C014(v7);
LABEL_7:
      if ( !v7 )
        goto LABEL_8;
      goto LABEL_15;
    }
  }
LABEL_8:
  if ( v5 < 0 )
    goto LABEL_28;
LABEL_9:
  v8 = sub_1800D16C0(a1);
  v9 = v8;
  if ( v27 )
  {
    if ( v8 )
    {
      KillTimer(*(HWND *)(a1 + 24), *(_QWORD *)(a1 + 32));
      LODWORD(v15) = 0;
      v25 = (unsigned __int64)&sub_180589CF0;
      v26 = v15;
      v5 = sub_18058AD6C(a1, &v25, a2, 0LL, &sub_180589CF0, 0LL, v15);
      sub_180589E08(v9);
    }
    else
    {
      LODWORD(v15) = 0;
      v23 = (unsigned __int64)&sub_18058A030;
      v24 = v15;
      v5 = sub_18058AD6C(a1, &v23, a2, 0LL, &sub_18058A030, 0LL, v15);
    }
LABEL_28:
    if ( v27 && v5 >= 0 )
      return (unsigned int)v5;
    goto LABEL_12;
  }
  if ( v8 )
  {
    KillTimer(*(HWND *)(a1 + 24), *(_QWORD *)(a1 + 32));
    v5 = 0;
    sub_18058B3C0(a1);
    sub_180589E08(v9);
  }
LABEL_12:
  if ( a2 )
    sub_180589474(a2);
  return (unsigned int)v5;
}

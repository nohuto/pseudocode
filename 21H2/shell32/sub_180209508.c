/*
 * XREFs of sub_180209508 @ 0x180209508
 * Callers:
 *     sub_180209428 @ 0x180209428 (sub_180209428.c)
 *     sub_18037EE48 @ 0x18037EE48 (sub_18037EE48.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_1802167FC @ 0x1802167FC (sub_1802167FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180209508(__int64 a1, __int16 a2, _QWORD *a3)
{
  int v4; // ebx
  HBITMAP hBitmap; // rdi
  char *v6; // rsi
  SIZE_T v7; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // r8
  int v10; // edx
  _QWORD v12[2]; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM hMem; // [rsp+30h] [rbp-40h] BYREF
  __int16 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]
  int v18; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  v14 = a2;
  v15 = 0LL;
  v16 = 1;
  v17 = -1;
  v18 = 1;
  v4 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v14, &hMem);
  if ( v4 < 0 )
    goto LABEL_19;
  hBitmap = hMem.hBitmap;
  if ( !hMem.hBitmap )
  {
    v4 = -2147221404;
    goto LABEL_19;
  }
  v6 = (char *)GlobalLock(hMem.hBitmap);
  v7 = GlobalSize(hMem.hBitmap) >> 1;
  v8 = 0LL;
  v12[0] = 0LL;
  if ( v6 && v7 <= 0x7FFFFFFF )
  {
    v4 = sub_1802167FC(v6, v7, v12);
    v8 = v12[0];
  }
  else
  {
    v4 = -2147024809;
  }
  if ( v4 < 0 )
    v9 = 0LL;
  else
    v9 = 2 * v8;
  if ( v4 < 0 )
  {
    v10 = 437;
LABEL_15:
    sub_1800D1940((int)retaddr, v10, (int)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h", v4);
    goto LABEL_17;
  }
  sub_180098770(v12, v6, v9 >> 1);
  if ( !v12[0] )
  {
    v4 = -2147024882;
    v10 = 440;
    goto LABEL_15;
  }
  *a3 = v12[0];
  v4 = 0;
LABEL_17:
  if ( hBitmap )
    GlobalUnlock(hBitmap);
LABEL_19:
  ReleaseStgMedium(&hMem);
  return (unsigned int)v4;
}

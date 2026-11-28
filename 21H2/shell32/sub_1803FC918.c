/*
 * XREFs of sub_1803FC918 @ 0x1803FC918
 * Callers:
 *     sub_1804081D4 @ 0x1804081D4 (sub_1804081D4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_1803FDC70 @ 0x1803FDC70 (sub_1803FDC70.c)
 *     sub_180540E0C @ 0x180540E0C (sub_180540E0C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803FC918(_QWORD *a1)
{
  LPVOID v2; // rax
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rdi
  char *v6; // rbx
  __int64 *v8; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v9; // [rsp+48h] [rbp+10h]
  LPVOID v10; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v9 = 0LL;
  v2 = sub_180114470(0x168uLL);
  v9 = v2;
  v8 = (__int64 *)v2;
  if ( v2 )
  {
    v10 = v2;
    v4 = sub_1803FDC70(v2);
    v8 = 0LL;
    sub_1802081C4((__int64 *)&v8, v4);
    v9 = 0LL;
    v5 = (__int64)v8;
    v6 = (char *)(v8 + 44);
    sub_18001757C(v8 + 44);
    v3 = sub_180540E0C(v6);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v5)(v5, &xmmword_18062AD70, a1);
    if ( v5 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}

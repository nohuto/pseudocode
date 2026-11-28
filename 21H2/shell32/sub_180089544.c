/*
 * XREFs of sub_180089544 @ 0x180089544
 * Callers:
 *     sub_18000CF3C @ 0x18000CF3C (sub_18000CF3C.c)
 *     sub_18007FD18 @ 0x18007FD18 (sub_18007FD18.c)
 *     sub_1800897C0 @ 0x1800897C0 (sub_1800897C0.c)
 *     sub_180234C68 @ 0x180234C68 (sub_180234C68.c)
 *     sub_180348F00 @ 0x180348F00 (sub_180348F00.c)
 * Callees:
 *     sub_18000748C @ 0x18000748C (sub_18000748C.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002E604 @ 0x18002E604 (sub_18002E604.c)
 *     sub_1800895B8 @ 0x1800895B8 (sub_1800895B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205764 @ 0x180205764 (sub_180205764.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180089544(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _DWORD *a2)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+40h] [rbp-30h]
  char v11; // [rsp+50h] [rbp-20h] BYREF
  char *v12; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  *a2 = 7;
  v11 = 1;
  v12 = &v11;
  sub_1800895B8(&v12);
  if ( !v11 || !sub_18000748C((__int64)a1) )
    return 0LL;
  v12 = 0LL;
  v5 = sub_18002E604((__int64 *)&v12, a1, 8u, (__int64)&xmmword_180677BC8, 1u);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9 = xmmword_180677BC8;
    v10 = 2;
    v6 = sub_180205764(&v12, &v9, a2);
    if ( v6 == -2147023728 )
    {
      *a2 = 7;
      v6 = 0;
    }
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 203LL;
      goto LABEL_10;
    }
    sub_18001757C((__int64 *)&v12);
    return 0LL;
  }
  v7 = (unsigned int)v5;
  v8 = 202LL;
LABEL_10:
  sub_1800D1940(retaddr, v8, "onecoreuap\\internal\\shell\\inc\\private\\itemutil.h", v7);
  sub_18001757C((__int64 *)&v12);
  return (unsigned int)v6;
}

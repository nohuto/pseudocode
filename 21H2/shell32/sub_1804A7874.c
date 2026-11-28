/*
 * XREFs of sub_1804A7874 @ 0x1804A7874
 * Callers:
 *     sub_1804A83B8 @ 0x1804A83B8 (sub_1804A83B8.c)
 *     sub_18053FA98 @ 0x18053FA98 (sub_18053FA98.c)
 *     sub_180542A44 @ 0x180542A44 (sub_180542A44.c)
 *     sub_1805A1BA0 @ 0x1805A1BA0 (sub_1805A1BA0.c)
 *     sub_1805A2018 @ 0x1805A2018 (sub_1805A2018.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180483F4C @ 0x180483F4C (sub_180483F4C.c)
 *     sub_1804A7734 @ 0x1804A7734 (sub_1804A7734.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804A7874(void *a1, __int64 a2, HBITMAP *a3, __int64 a4)
{
  int v6; // ebx
  __int64 *v7; // rcx
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v11; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    a1 = ppv;
  }
  if ( !a1 )
  {
    sub_18001757C((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, &ppv);
    if ( v6 < 0 )
      goto LABEL_10;
    a1 = ppv;
  }
  v11 = 0LL;
  v9 = xmmword_1806349B8;
  v6 = sub_180483F4C((__int64)a1, a2, (__int64)&v9, a4, &v11);
  if ( v6 >= 0 )
    v6 = sub_1804A7734(v11, a3);
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
LABEL_10:
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v6;
}

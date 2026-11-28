/*
 * XREFs of sub_180316544 @ 0x180316544
 * Callers:
 *     sub_180317D00 @ 0x180317D00 (sub_180317D00.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EDEB4 @ 0x1801EDEB4 (sub_1801EDEB4.c)
 *     sub_18020E994 @ 0x18020E994 (sub_18020E994.c)
 *     sub_1802248BC @ 0x1802248BC (sub_1802248BC.c)
 *     sub_1802921FC @ 0x1802921FC (sub_1802921FC.c)
 *     sub_180317E8C @ 0x180317E8C (sub_180317E8C.c)
 *     sub_18031854C @ 0x18031854C (sub_18031854C.c)
 *     sub_1803188D4 @ 0x1803188D4 (sub_1803188D4.c)
 *     sub_180318CD4 @ 0x180318CD4 (sub_180318CD4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180316544(__int64 *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  int (__fastcall ***v13)(_QWORD, void *, __int64 *); // rcx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-28h] BYREF
  int (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]

  v15 = 0LL;
  sub_180018090(&v15);
  if ( *a1 )
  {
    v2 = sub_1801EDEB4(a1, (__int64)&riid, &v15);
    v3 = v15;
  }
  else
  {
    v3 = 0LL;
    v15 = 0LL;
    v2 = -2147024809;
  }
  if ( v2 < 0 )
  {
    sub_1800D1940((int)retaddr, 465, (int)"shell\\shell32\\placesfldr.cpp", v2);
    goto LABEL_20;
  }
  v17 = 0LL;
  v4 = sub_180318CD4(v3, &v17);
  v2 = v4;
  if ( v4 < 0 )
    goto LABEL_13;
  v4 = sub_1802921FC(v17, (int *)&v18, &v16);
  v2 = v4;
  if ( v4 < 0 )
    goto LABEL_13;
  if ( v16 )
  {
    v4 = sub_1803188D4(v17, v16, v18);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v6 = v15;
      if ( sub_18020E994(v5) )
      {
        v8 = sub_1802248BC(v7, (void (*)(void))sub_1802054A0);
        v9 = v16;
        v10 = 0LL;
LABEL_16:
        sub_180317E8C(v8, v6, v10, v9);
        goto LABEL_17;
      }
      goto LABEL_17;
    }
LABEL_13:
    sub_1800D1940((int)retaddr, 465, (int)"shell\\shell32\\placesfldr.cpp", v4);
    goto LABEL_18;
  }
  v4 = sub_18031854C(v15);
  v2 = v4;
  if ( v4 < 0 )
    goto LABEL_13;
  v6 = v15;
  if ( sub_18020E994(v11) )
  {
    v8 = sub_1802248BC(v12, (void (*)(void))sub_1802054A0);
    v9 = 0LL;
    LOBYTE(v10) = 1;
    goto LABEL_16;
  }
LABEL_17:
  v2 = 0;
LABEL_18:
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v13)[2])(v13);
  }
LABEL_20:
  sub_180018090(&v15);
  return (unsigned int)v2;
}

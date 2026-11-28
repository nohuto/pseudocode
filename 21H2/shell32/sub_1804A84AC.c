/*
 * XREFs of sub_1804A84AC @ 0x1804A84AC
 * Callers:
 *     sub_1804A83B8 @ 0x1804A83B8 (sub_1804A83B8.c)
 *     sub_1805A2018 @ 0x1805A2018 (sub_1805A2018.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180483F4C @ 0x180483F4C (sub_180483F4C.c)
 *     sub_1804A85E8 @ 0x1804A85E8 (sub_1804A85E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804A84AC(void *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  char v5; // r14
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // rcx
  int ppv; // [rsp+20h] [rbp-40h]
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  v5 = a4;
  *a5 = 0LL;
  v14 = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    a1 = v14;
  }
  if ( !a1 )
  {
    sub_18001757C((__int64 *)&v14);
    v8 = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, &v14);
    if ( v8 < 0 )
      goto LABEL_10;
    a1 = v14;
  }
  v15 = 0LL;
  v13 = xmmword_1806507B8;
  v8 = sub_180483F4C((__int64)a1, a2, (__int64)&v13, a4, &v15);
  if ( v8 >= 0 )
  {
    LOBYTE(ppv) = v5;
    v8 = sub_1804A85E8(v14, v15, v9, a3, ppv, a5);
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_10:
  sub_18001757C((__int64 *)&v14);
  return (unsigned int)v8;
}

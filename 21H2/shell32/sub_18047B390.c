/*
 * XREFs of sub_18047B390 @ 0x18047B390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047B390(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, const IID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v9 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 24);
  v4 = **v3;
  sub_18001757C(&v9);
  v5 = v4(v3, &stru_1806226E8, &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 144;
  }
  else
  {
    v7 = 143;
  }
  sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\netfldrp_ui.h", v5);
LABEL_7:
  sub_18001757C(&v9);
  return v6;
}

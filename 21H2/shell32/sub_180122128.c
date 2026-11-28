/*
 * XREFs of sub_180122128 @ 0x180122128
 * Callers:
 *     sub_1800CDBE4 @ 0x1800CDBE4 (sub_1800CDBE4.c)
 * Callees:
 *     sub_180060264 @ 0x180060264 (sub_180060264.c)
 *     sub_180066D7C @ 0x180066D7C (sub_180066D7C.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800EA610 @ 0x1800EA610 (sub_1800EA610.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180122128(__int64 **a1)
{
  int (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rcx
  int (__fastcall **v3)(_QWORD, const IID *, __int64 *); // rax
  char v4; // di
  bool v5; // si
  char v6; // cl
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  v2 = (int (__fastcall ***)(_QWORD, const IID *, __int64 *))(*a1)[67];
  v3 = *v2;
  v10 = 0LL;
  if ( (*v3)(v2, &stru_18061F0F8, &v10) >= 0 )
  {
    v4 = sub_1800EA610(v10);
    v5 = sub_180066D7C((IUnknown *)(*a1)[69]);
    if ( (unsigned __int8)UxTheme_139() )
    {
      v6 = v4;
      if ( v5 )
        v6 = 0;
    }
    else
    {
      v6 = 1;
    }
    *((_BYTE *)*a1 + 1472) = v6;
  }
  if ( *((_BYTE *)*a1 + 1472) || (v7 = sub_180060264(*a1 + 180, *a1[1], 1), v8 = v7, v7 >= 0) )
    v8 = 0;
  else
    sub_1800D1940((int)retaddr, 1405, (int)"shell\\shell32\\defview.cpp", v7);
  sub_18006AA60(&v10);
  return v8;
}

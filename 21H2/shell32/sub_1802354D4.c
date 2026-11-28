/*
 * XREFs of sub_1802354D4 @ 0x1802354D4
 * Callers:
 *     sub_1802395DC @ 0x1802395DC (sub_1802395DC.c)
 *     sub_180239844 @ 0x180239844 (sub_180239844.c)
 *     sub_18035E1C0 @ 0x18035E1C0 (sub_18035E1C0.c)
 * Callees:
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802395DC @ 0x1802395DC (sub_1802395DC.c)
 *     sub_180239738 @ 0x180239738 (sub_180239738.c)
 *     sub_180239844 @ 0x180239844 (sub_180239844.c)
 *     sub_180239DF4 @ 0x180239DF4 (sub_180239DF4.c)
 *     sub_18023A698 @ 0x18023A698 (sub_18023A698.c)
 */

__int64 __fastcall sub_1802354D4(
        int (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3)
{
  int (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // rdi
  unsigned int v6; // esi
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // rcx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+24h] [rbp-34h] BYREF

  v5 = a1;
  v6 = 0;
  if ( a1 && (unsigned int)((__int64 (*)(void))sub_180239DF4)() )
    v5 = 0LL;
  if ( a2 && (unsigned int)sub_180239DF4(a2) )
    a2 = 0LL;
  if ( !v5 )
  {
    if ( !a2 )
      return 1;
    if ( !a3 )
      return v6;
    v8 = a2;
    return (unsigned int)sub_18023A698(v8, a3);
  }
  if ( !a2 )
  {
    if ( !a3 )
      return v6;
    v8 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v5;
    return (unsigned int)sub_18023A698(v8, a3);
  }
  v6 = sub_18004F2D0(v5, a2);
  if ( !v6
    && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *), int *))(*v5)[8])(v5, &v10) >= 0
    && ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), int *))(*a2)[8])(a2, &v11) >= 0
    && v10 == v11
    && v10 >= 0 )
  {
    if ( v10 <= 1 )
      return (unsigned int)sub_1802395DC(v5, a2, a3);
    if ( v10 == 2 )
      return (unsigned int)sub_180239844(v5, a2, a3);
    if ( v10 == 3 )
      return (unsigned int)sub_180239738(v5, a2, a3);
  }
  return v6;
}

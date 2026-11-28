/*
 * XREFs of sub_18029E58C @ 0x18029E58C
 * Callers:
 *     sub_18029D050 @ 0x18029D050 (sub_18029D050.c)
 *     sub_18029D0C0 @ 0x18029D0C0 (sub_18029D0C0.c)
 *     sub_18029E180 @ 0x18029E180 (sub_18029E180.c)
 * Callees:
 *     sub_1800E9514 @ 0x1800E9514 (sub_1800E9514.c)
 *     sub_1800E9DA8 @ 0x1800E9DA8 (sub_1800E9DA8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029E58C(unsigned __int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int64 *v12; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147418113;
  if ( *(_QWORD *)(a1 + 296) )
  {
    v8 = sub_1800E9DA8(a1, 1u, 0);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 **))(**(_QWORD **)(a1 + 296) + 120LL))(
             *(_QWORD *)(a1 + 296),
             0LL,
             &stru_180623478,
             &v12);
      if ( v8 >= 0 )
      {
        v9 = *v12;
        if ( a3 )
          v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v9 + 32))(v12, a3, a4);
        else
          v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v9 + 48))(v12, a2);
        v8 = v10;
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
        if ( v8 >= 0 )
          sub_1800E9514(a1);
      }
    }
  }
  return (unsigned int)v8;
}

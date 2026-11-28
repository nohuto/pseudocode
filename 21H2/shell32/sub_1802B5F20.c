/*
 * XREFs of sub_1802B5F20 @ 0x1802B5F20
 * Callers:
 *     sub_1802B577C @ 0x1802B577C (sub_1802B577C.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800C0098 @ 0x1800C0098 (sub_1800C0098.c)
 *     sub_1800C013C @ 0x1800C013C (sub_1800C013C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180212C7C @ 0x180212C7C (sub_180212C7C.c)
 *     sub_180212E20 @ 0x180212E20 (sub_180212E20.c)
 */

__int64 __fastcall sub_1802B5F20(
        const ITEMIDLIST *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64),
        unsigned int a3,
        __int64 a4,
        ITEMIDLIST **a5)
{
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // r8
  __int64 *v10; // rdi
  int v11; // eax
  unsigned int v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, const IID *, __int64); // [rsp+30h] [rbp-38h] BYREF

  v15 = a2;
  v14 = 0LL;
  v7 = a3;
  *a5 = 0LL;
  v8 = sub_1800C013C(a1, &v14, &v13);
  if ( v8 >= 0 )
  {
    v10 = v14;
    if ( (unsigned int)v7 >= v13 )
    {
      v11 = sub_180212C7C(a1, (__int64 *)&v15, v9, a5);
    }
    else
    {
      sub_180034C18(&v14[v7]);
      v8 = (**a2)(a2, &stru_180634838, (__int64)&v10[v7]);
      if ( v8 < 0 )
      {
LABEL_7:
        sub_1800C0098(v10, v13);
        return (unsigned int)v8;
      }
      v11 = sub_180212E20(a1, (__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))v10, (int)v7 + 1, a5);
    }
    v8 = v11;
    goto LABEL_7;
  }
  return (unsigned int)v8;
}

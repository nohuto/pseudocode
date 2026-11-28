/*
 * XREFs of sub_18030F73C @ 0x18030F73C
 * Callers:
 *     sub_18030F65C @ 0x18030F65C (sub_18030F65C.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BB960 @ 0x1802BB960 (sub_1802BB960.c)
 *     sub_18030EAE8 @ 0x18030EAE8 (sub_18030EAE8.c)
 *     sub_18030F144 @ 0x18030F144 (sub_18030F144.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030F73C(__int64 a1, int a2, int a3, unsigned int *a4, IShellFolder *a5, unsigned int a6)
{
  int v10; // ebx
  IUnknown *v11; // rbx
  const ITEMIDLIST *v12; // rax
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF

  v10 = -2147467259;
  if ( a3 >= (int)a4[6] )
  {
    v10 = sub_18030EAE8(a1, a6, &v14);
    if ( v10 >= 0 )
    {
      if ( (_DWORD)v14 == a3 )
      {
        v14 = 0LL;
        v10 = sub_1802BB960(*(_QWORD *)(a1 + 88), a6, 1u, (__int64)&stru_18061DF68, &v14);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v14 + 296LL))(v14, *a4, 1LL);
        sub_180006170(&v14);
      }
      else
      {
        v10 = -2147483638;
      }
      if ( v10 == -2147483638 )
      {
        v11 = (IUnknown *)*((_QWORD *)a4 + 2);
        v12 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a4 + 1) + 24LL))(*((_QWORD *)a4 + 1));
        v10 = sub_18030F144(a1, a3, a5, v12, v11, &v14);
        if ( v10 < 0 )
          return (unsigned int)v10;
        if ( a2 )
          *((_QWORD *)a4 + 6) = v14;
        else
          *((_QWORD *)a4 + 7) = v14;
      }
      if ( v10 >= 0 )
        a4[8] = 1;
    }
  }
  return (unsigned int)v10;
}

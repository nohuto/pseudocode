/*
 * XREFs of sub_1804AAA30 @ 0x1804AAA30
 * Callers:
 *     sub_1804AAA30 @ 0x1804AAA30 (sub_1804AAA30.c)
 *     sub_1804AAB60 @ 0x1804AAB60 (sub_1804AAB60.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AAA30 @ 0x1804AAA30 (sub_1804AAA30.c)
 *     sub_1804AE404 @ 0x1804AE404 (sub_1804AE404.c)
 */

__int64 __fastcall sub_1804AAA30(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v9; // ebx
  _WORD *v10; // rdi
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h] BYREF

  *a5 = 0LL;
  v9 = sub_18004BD04(a2, (__int64 *)&pv);
  if ( v9 >= 0 )
  {
    v10 = (unsigned __int16 *)((char *)a2 + *a2);
    if ( v10 && *v10 )
    {
      v9 = sub_1804AAA30(a1, (_DWORD)pv, 0, (unsigned int)&stru_18061F0F8, (__int64)&v13);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, __int64, _QWORD *))(*(_QWORD *)v13 + 40LL))(
               v13,
               v10,
               a3,
               a4,
               a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      v9 = sub_1804AE404(a1 - 24);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 112)
                                                                                               + 40LL))(
               *(_QWORD *)(a1 + 112),
               a2,
               a3,
               a4,
               a5);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}

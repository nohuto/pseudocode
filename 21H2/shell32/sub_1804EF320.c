/*
 * XREFs of sub_1804EF320 @ 0x1804EF320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EF19C @ 0x1804EF19C (sub_1804EF19C.c)
 */

__int64 __fastcall sub_1804EF320(__int64 *a1, __int64 (__fastcall ***a2)(_QWORD, _BYTE *, __int64 *), _DWORD *a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+28h] [rbp-30h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a2 && a3 )
  {
    (*(void (__fastcall **)(__int64 *, _BYTE *))(*a1 + 24))(a1, v10);
    v6 = (**a2)(a2, v10, &v9);
    if ( v6 < 0 )
    {
      if ( v6 == -2147467262 )
        v6 = -2147220990;
    }
    else
    {
      v7 = sub_1804EF19C(a1 + 1, v9);
      *a3 = v7;
      if ( v7 )
        return 0;
      v6 = -2147220991;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    *a3 = 0;
    return (unsigned int)v6;
  }
  return 2147500035LL;
}

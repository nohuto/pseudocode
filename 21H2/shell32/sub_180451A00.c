/*
 * XREFs of sub_180451A00 @ 0x180451A00
 * Callers:
 *     sub_18044DBC0 @ 0x18044DBC0 (sub_18044DBC0.c)
 *     sub_180452B04 @ 0x180452B04 (sub_180452B04.c)
 * Callees:
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180451A00(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)a1 + 3) || a3 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)*a1 + 48LL))(*a1, a2, &v5) >= 0 && !v5 )
      return 1;
  }
  else
  {
    return (unsigned int)sub_18004F2D0((int (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1, a2);
  }
  return v3;
}

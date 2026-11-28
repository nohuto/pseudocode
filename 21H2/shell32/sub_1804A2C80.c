/*
 * XREFs of sub_1804A2C80 @ 0x1804A2C80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A4E40 @ 0x1804A4E40 (sub_1804A4E40.c)
 */

__int64 __fastcall sub_1804A2C80(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, __int64 *))(*(_QWORD *)(a1 - 16) + 152LL))(
         a1 - 16,
         a2,
         a3,
         &xmmword_180616CA0,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_1804A4E40(v8, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}

/*
 * XREFs of sub_180363B68 @ 0x180363B68
 * Callers:
 *     sub_1803639F0 @ 0x1803639F0 (sub_1803639F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363A78 @ 0x180363A78 (sub_180363A78.c)
 */

__int64 __fastcall sub_180363B68(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         &stru_180620708,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_180363A78(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}

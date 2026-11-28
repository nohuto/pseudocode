/*
 * XREFs of sub_1802C9B28 @ 0x1802C9B28
 * Callers:
 *     sub_1802C9BC8 @ 0x1802C9BC8 (sub_1802C9BC8.c)
 *     sub_1802C9C18 @ 0x1802C9C18 (sub_1802C9C18.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C9B28(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  unsigned int v2; // edi
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0;
  if ( a2 )
  {
    if ( (**a2)(a2, &unk_180634E80, &v5) < 0 )
      return 500;
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 80LL))(v5, &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v2 = v6;
    if ( v3 < 0 )
      return 500;
  }
  return v2;
}

/*
 * XREFs of sub_18038BCE8 @ 0x18038BCE8
 * Callers:
 *     sub_18038ACB0 @ 0x18038ACB0 (sub_18038ACB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180389008 @ 0x180389008 (sub_180389008.c)
 *     sub_18038B8A8 @ 0x18038B8A8 (sub_18038B8A8.c)
 */

__int64 __fastcall sub_18038BCE8(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = sub_18038B8A8(a1);
  while ( !v4 )
  {
    if ( *a2 )
      break;
    v4 = sub_180389008(*(_QWORD *)(a1 + 32), &v6);
    if ( v4 )
      break;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, v6) )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)a1 + 72LL))(
             a1,
             v6,
             *(unsigned int *)(a1 + 24),
             a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}

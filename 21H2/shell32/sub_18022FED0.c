/*
 * XREFs of sub_18022FED0 @ 0x18022FED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180230EAC @ 0x180230EAC (sub_180230EAC.c)
 */

__int64 __fastcall sub_18022FED0(__int64 a1)
{
  __int64 v1; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  if ( !v1 )
    v1 = *(_QWORD *)(a1 + 48);
  if ( v1 )
  {
    v4 = *(_OWORD *)(a1 + 40);
    if ( (int)sub_1800D4BE0((unsigned __int8 *)&v4, (__int64)&unk_1806329D8, &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  sub_180230EAC(a1 - 8);
  return 0LL;
}

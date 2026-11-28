/*
 * XREFs of sub_180226F88 @ 0x180226F88
 * Callers:
 *     sub_180227190 @ 0x180227190 (sub_180227190.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022701C @ 0x18022701C (sub_18022701C.c)
 */

__int64 __fastcall sub_180226F88(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = a2;
  v4 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
         *(_QWORD *)(a1 + 136),
         a2,
         &unk_1806349F8,
         &v6) >= 0 )
  {
    v4 = sub_18022701C(a1, v3, v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}

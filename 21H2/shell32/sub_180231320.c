/*
 * XREFs of sub_180231320 @ 0x180231320
 * Callers:
 *     sub_18022E720 @ 0x18022E720 (sub_18022E720.c)
 *     sub_180231440 @ 0x180231440 (sub_180231440.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180231320(__int64 a1)
{
  int i; // ebx
  _DWORD *v3; // rcx
  int v4; // eax
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  v7 = *(_OWORD *)(a1 + 40);
  if ( (int)sub_1800D4BE0((unsigned __int8 *)&v7, (__int64)&unk_1806329D8, &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  for ( i = 0; ; ++i )
  {
    v3 = *(_DWORD **)(a1 + 1280);
    v4 = v3 ? *v3 : 0;
    if ( i >= v4 )
      break;
    v5 = *(_OWORD *)sub_180040E20((__int64)v3, i);
    if ( (int)sub_1800D4BE0((unsigned __int8 *)&v5, (__int64)&unk_1806329D8, &v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 24LL))(v7);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
}

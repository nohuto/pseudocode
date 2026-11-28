/*
 * XREFs of sub_1802275C0 @ 0x1802275C0
 * Callers:
 *     sub_180225820 @ 0x180225820 (sub_180225820.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802261D4 @ 0x1802261D4 (sub_1802261D4.c)
 */

__int64 __fastcall sub_1802275C0(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
         *(_QWORD *)(a1 + 136),
         a2,
         &unk_1806349F8,
         &v9) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 40LL))(v9, &v10);
    if ( a3 )
      v7 = v10 | 2;
    else
      v7 = v10 & 0xFFFFFFFD;
    v10 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_18064B250, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  WinSqmIncrementDWORD(0LL, 551LL, 1LL);
  return sub_1802261D4(a1);
}

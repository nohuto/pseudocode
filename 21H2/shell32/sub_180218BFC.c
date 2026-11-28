/*
 * XREFs of sub_180218BFC @ 0x180218BFC
 * Callers:
 *     sub_1800CDAA0 @ 0x1800CDAA0 (sub_1800CDAA0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180218BFC(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int i; // edi
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)sub_1800879A4(
              *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 840),
              (__int64)&qword_180677AC8,
              (__int64)&stru_18061F018,
              &v8) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v9);
    if ( v3 >= 0 && v9 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( v3 < 0 )
          break;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v8 + 32LL))(
               v8,
               i,
               &unk_180650890,
               v10);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, v10[0]);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( (qword_180705B40 & 0x80u) != 0LL )
    sub_180085790(v4, &stru_18064B9B0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return (unsigned int)v3;
}

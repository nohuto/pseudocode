/*
 * XREFs of sub_180017340 @ 0x180017340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180017340(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_18064AC80);
  v4 = a1[6];
  v5 = 0;
  if ( !v4 || (v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2), v5 >= 0) )
  {
    v6 = a1[7];
    if ( v6 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2);
    if ( v5 >= 0 )
    {
      v6 = a1[8];
      if ( v6 )
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2);
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &unk_18064B920);
  return (unsigned int)v5;
}

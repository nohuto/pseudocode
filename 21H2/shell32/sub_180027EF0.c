/*
 * XREFs of sub_180027EF0 @ 0x180027EF0
 * Callers:
 *     sub_1800277D8 @ 0x1800277D8 (sub_1800277D8.c)
 *     sub_1805208B8 @ 0x1805208B8 (sub_1805208B8.c)
 *     sub_180520A98 @ 0x180520A98 (sub_180520A98.c)
 * Callees:
 *     sub_180027FEC @ 0x180027FEC (sub_180027FEC.c)
 *     sub_180028098 @ 0x180028098 (sub_180028098.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180027EF0(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( (unsigned int)sub_180028098(a1, &v6) || (v4 = (**a1)(a1, &riid, &v6), v4 >= 0) )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &unk_18061F088,
           &unk_18061F3A8,
           &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v4 >= 0 )
    {
      v4 = sub_180027FEC(v6, a2);
      if ( v4 < 0 )
        v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v6)(v6, &riid, a2);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}

/*
 * XREFs of sub_18020E298 @ 0x18020E298
 * Callers:
 *     sub_180209A70 @ 0x180209A70 (sub_180209A70.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020E298(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    v4 = (**a1)(a1, &unk_18061B648, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v6 + 32LL))(v6, &stru_180620D60, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}

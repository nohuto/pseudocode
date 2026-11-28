/*
 * XREFs of sub_180447380 @ 0x180447380
 * Callers:
 *     sub_18044701C @ 0x18044701C (sub_18044701C.c)
 *     sub_18051A1A0 @ 0x18051A1A0 (sub_18051A1A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028A0D4 @ 0x18028A0D4 (sub_18028A0D4.c)
 */

__int64 __fastcall sub_180447380(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  __int64 *v2; // r14
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 328);
  v4 = (**a2)(a2, &riid, a1 + 328);
  if ( v4 >= 0 )
  {
    v4 = sub_18028A0D4(*v2, 0, (__int64)&stru_180651780, (_QWORD *)(a1 + 320));
    if ( v4 >= 0 )
    {
      v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 320))(
             *(_QWORD *)(a1 + 320),
             &unk_18062BC60,
             &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a1 + 44);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v4;
}

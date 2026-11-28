/*
 * XREFs of sub_180364B38 @ 0x180364B38
 * Callers:
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 *     sub_18038B1F0 @ 0x18038B1F0 (sub_18038B1F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180364B38(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), unsigned int a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    v3 = (**a1)(a1, &unk_1806348B8, &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}

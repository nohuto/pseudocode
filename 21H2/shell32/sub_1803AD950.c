/*
 * XREFs of sub_1803AD950 @ 0x1803AD950
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005D2A4 @ 0x18005D2A4 (sub_18005D2A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AEFD8 @ 0x1803AEFD8 (sub_1803AEFD8.c)
 */

__int64 __fastcall sub_1803AD950(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147500037LL;
  v5 = a1 - 8;
  v6 = sub_18005D2A4(a1 - 8, (__int64)a2, a3, &v7);
  if ( v6 >= 0 )
  {
    sub_1803AEFD8(v5, a2);
    if ( (**a2)(a2, &stru_180621C90, &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 88LL))(v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v6;
}

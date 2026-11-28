/*
 * XREFs of sub_1804EE010 @ 0x1804EE010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EE4F4 @ 0x1804EE4F4 (sub_1804EE4F4.c)
 */

__int64 __fastcall sub_1804EE010(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    *a2 = 0LL;
    v4 = sub_1804EE4F4(a1 - 40);
    if ( v4 >= 0 )
    {
      v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24))(
             *(_QWORD *)(a1 + 24),
             &unk_1806368C8,
             &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 40LL))(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v4;
}

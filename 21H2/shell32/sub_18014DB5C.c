/*
 * XREFs of sub_18014DB5C @ 0x18014DB5C
 * Callers:
 *     sub_18014B640 @ 0x18014B640 (sub_18014B640.c)
 *     sub_18014B660 @ 0x18014B660 (sub_18014B660.c)
 *     sub_18014B680 @ 0x18014B680 (sub_18014B680.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     CoTaskMemAlloc @ 0x180115931 (CoTaskMemAlloc.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014DB5C(__int64 a1, unsigned int *a2, _QWORD *a3)
{
  unsigned int v5; // eax
  void *v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-28h] BYREF
  void *Src; // [rsp+28h] [rbp-20h]

  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v8);
  v5 = v8;
  if ( v8 )
  {
    *a2 = v8;
    v6 = CoTaskMemAlloc(16LL * v5);
    *a3 = v6;
    if ( !v6 )
      return 2147942414LL;
    memmove(v6, Src, 16LL * v8);
  }
  else
  {
    *a2 = 0;
    *a3 = 0LL;
  }
  return 0LL;
}

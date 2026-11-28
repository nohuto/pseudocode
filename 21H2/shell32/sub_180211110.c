/*
 * XREFs of sub_180211110 @ 0x180211110
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010AA40 @ 0x18010AA40 (sub_18010AA40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180211110(__int64 a1)
{
  int v2; // edi
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 712) + 24LL))(*(_QWORD *)(a1 + 712), 8LL, &v4);
  if ( v4 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, const int *, _QWORD))(**(_QWORD **)(a1 + 712) + 96LL))(
           *(_QWORD *)(a1 + 712),
           &xmmword_180622258,
           0LL);
    if ( v2 >= 0 )
    {
      *(_DWORD *)(a1 + 632) |= 6u;
      *(_DWORD *)(a1 + 616) = 1;
      sub_18010AA40(a1 - 248, 0);
    }
  }
  return (unsigned int)v2;
}

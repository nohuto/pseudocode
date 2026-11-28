/*
 * XREFs of sub_180214B80 @ 0x180214B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020DFC0 @ 0x18020DFC0 (sub_18020DFC0.c)
 */

__int64 __fastcall sub_180214B80(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned int v6; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+28h] [rbp-30h] BYREF

  v4 = *(_QWORD *)(a1 + 1024);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *(_QWORD *)(a1 + 1024);
    }
    *(_QWORD *)(a1 + 1024) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_18020DFC0(a2, (__int64)v7, &v6);
  if ( !(unsigned int)sub_1800B2248((__int64)v7, (__int64)&xmmword_180622258) )
    (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**(_QWORD **)(a1 + 896) + 32LL))(*(_QWORD *)(a1 + 896), v7, v6);
  return 0LL;
}

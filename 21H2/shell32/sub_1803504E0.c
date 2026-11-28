/*
 * XREFs of sub_1803504E0 @ 0x1803504E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002F890 @ 0x18002F890 (sub_18002F890.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180352BEC @ 0x180352BEC (sub_180352BEC.c)
 *     sub_1803550A4 @ 0x1803550A4 (sub_1803550A4.c)
 */

__int64 __fastcall sub_1803504E0(__int64 a1, const PROPVARIANT *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  void *v9; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = sub_18002F890(a2, a1 + 32, &stru_180622640, &v9);
  if ( v5 >= 0 )
  {
    v10 = 0;
    v5 = sub_180352BEC(a1, v9, &v8, &v10);
    if ( v5 >= 0 )
    {
      v6 = v8;
      v5 = sub_1803550A4(a1, v8, v10);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}

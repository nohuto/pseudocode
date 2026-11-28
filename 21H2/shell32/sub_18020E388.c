/*
 * XREFs of sub_18020E388 @ 0x18020E388
 * Callers:
 *     sub_180074BD0 @ 0x180074BD0 (sub_180074BD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020E388(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  v1 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v4, 0LL);
    if ( !v5 )
    {
      v2 = v4[0];
      if ( !v4[0] )
        v2 = v4[1];
      if ( !v2 )
        return 0;
    }
  }
  return v1;
}

/*
 * XREFs of sub_18037FC74 @ 0x18037FC74
 * Callers:
 *     sub_18037F5F0 @ 0x18037F5F0 (sub_18037F5F0.c)
 *     sub_1803C0AC0 @ 0x1803C0AC0 (sub_1803C0AC0.c)
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18037FC74(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 104);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v4) >= 0 )
    return v4;
  return v2;
}

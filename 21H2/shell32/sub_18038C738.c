/*
 * XREFs of sub_18038C738 @ 0x18038C738
 * Callers:
 *     sub_18038AD50 @ 0x18038AD50 (sub_18038AD50.c)
 *     sub_18049E258 @ 0x18049E258 (sub_18049E258.c)
 *     sub_1804A4030 @ 0x1804A4030 (sub_1804A4030.c)
 *     sub_1804CDA40 @ 0x1804CDA40 (sub_1804CDA40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038C738(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+24h] [rbp-24h]
  int v5; // [rsp+2Ch] [rbp-1Ch]

  v1 = 0;
  if ( a1 )
  {
    v3 = 16;
    v4 = 0LL;
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 56LL))(a1, &v3) >= 0 )
      return HIDWORD(v4);
  }
  return v1;
}

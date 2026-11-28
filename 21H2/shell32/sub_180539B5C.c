/*
 * XREFs of sub_180539B5C @ 0x180539B5C
 * Callers:
 *     sub_180218430 @ 0x180218430 (sub_180218430.c)
 *     sub_1802186F4 @ 0x1802186F4 (sub_1802186F4.c)
 *     sub_180539848 @ 0x180539848 (sub_180539848.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180539B5C(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( (int)sub_1800879A4(a1, (__int64)&qword_1806508D0, (__int64)&stru_1806281D0, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 120LL))(v4, &v3) >= 0 )
      v1 = (v3 >> 1) & 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}

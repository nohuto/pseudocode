/*
 * XREFs of sub_1802ADBCC @ 0x1802ADBCC
 * Callers:
 *     sub_1802A9AB0 @ 0x1802A9AB0 (sub_1802A9AB0.c)
 *     sub_1802AA430 @ 0x1802AA430 (sub_1802AA430.c)
 *     sub_1802AA858 @ 0x1802AA858 (sub_1802AA858.c)
 *     sub_1802ABDF8 @ 0x1802ABDF8 (sub_1802ABDF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802ADBCC(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18061F088,
         &unk_180657478,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, 1LL, v4) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}

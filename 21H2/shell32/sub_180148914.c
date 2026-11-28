/*
 * XREFs of sub_180148914 @ 0x180148914
 * Callers:
 *     sub_18013F260 @ 0x18013F260 (sub_18013F260.c)
 *     sub_1801482C8 @ 0x1801482C8 (sub_1801482C8.c)
 * Callees:
 *     sub_180148A88 @ 0x180148A88 (sub_180148A88.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

FARPROC __fastcall sub_180148914(__int64 a1, __int64 a2)
{
  FARPROC result; // rax
  HMODULE v4; // rax

  result = (FARPROC)qword_180702730;
  if ( qword_180702730 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  v4 = (HMODULE)sub_180148A88(a1, a2);
  result = GetProcAddress(v4, "TestClose");
  qword_180702730 = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}

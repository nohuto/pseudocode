/*
 * XREFs of sub_1801DFF80 @ 0x1801DFF80
 * Callers:
 *     sub_18004291C @ 0x18004291C (sub_18004291C.c)
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 * Callees:
 *     sub_1800498A4 @ 0x1800498A4 (sub_1800498A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

FARPROC __fastcall sub_1801DFF80(__int64 a1)
{
  FARPROC result; // rax
  HMODULE v3; // rax

  result = (FARPROC)qword_180701B10;
  if ( qword_180701B10 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  v3 = sub_1800498A4();
  result = GetProcAddress(v3, "RtlUnsubscribeWnfNotificationWaitForCompletion");
  qword_180701B10 = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}

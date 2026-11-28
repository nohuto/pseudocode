/*
 * XREFs of sub_1801DFE60 @ 0x1801DFE60
 * Callers:
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 * Callees:
 *     sub_1800498A4 @ 0x1800498A4 (sub_1800498A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

FARPROC __fastcall sub_1801DFE60(__int64 a1)
{
  FARPROC result; // rax
  HMODULE v3; // rax

  result = (FARPROC)qword_180701A70;
  if ( qword_180701A70 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  v3 = sub_1800498A4();
  result = GetProcAddress(v3, "RtlUnregisterFeatureConfigurationChangeNotification");
  qword_180701A70 = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}

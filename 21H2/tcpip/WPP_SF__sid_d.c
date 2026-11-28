/*
 * XREFs of WPP_SF__sid_d @ 0x1C0146A34
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0144418 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C022C580 (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSpBuildFinalTables @ 0x1C022EA38 (EQoSpBuildFinalTables.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__sid_d(__int64 a1, unsigned __int16 a2, __int64 a3, char *a4, ...)
{
  unsigned int v4; // ebp
  char *v5; // rbx
  ULONG v8; // edi
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = a2;
  v5 = a4;
  if ( a4 && RtlValidSid(a4) )
    v8 = RtlLengthSid(v5);
  else
    v8 = 5;
  if ( !v5 || !RtlValidSid(v5) )
    v5 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, char *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           v4,
           v5,
           v8,
           va,
           4LL,
           0LL);
}

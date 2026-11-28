/*
 * XREFs of WPP_SF__sid_ @ 0x1C0146978
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x1C0144DA0 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__sid_(__int64 a1, unsigned __int16 a2, __int64 a3, char *a4)
{
  unsigned int v4; // esi
  char *v5; // rbx
  ULONG v7; // edi

  v4 = a2;
  v5 = a4;
  if ( a4 && RtlValidSid(a4) )
    v7 = RtlLengthSid(v5);
  else
    v7 = 5;
  if ( !v5 || !RtlValidSid(v5) )
    v5 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, char *, _QWORD, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ddbc4a2d6da1372cd067c03b2e19edf4_Traceguids,
           v4,
           v5,
           v7,
           0LL);
}

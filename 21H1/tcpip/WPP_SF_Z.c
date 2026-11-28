/*
 * XREFs of WPP_SF_Z @ 0x1C0146B24
 * Callers:
 *     EQoSSetUrlEntry @ 0x1C0144590 (EQoSSetUrlEntry.c)
 *     EQoSpTransplantNetBlock @ 0x1C0146738 (EQoSpTransplantNetBlock.c)
 *     UQoSDeleteAllPolicies @ 0x1C01474D0 (UQoSDeleteAllPolicies.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Z(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // r10
  const wchar_t *v6; // rcx

  if ( a4 )
    v5 = *a4;
  else
    v5 = 8LL;
  if ( a4 && *a4 )
    v6 = (const wchar_t *)*((_QWORD *)a4 + 1);
  else
    v6 = L"NULL";
  if ( !a4 )
    a4 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const wchar_t *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           2LL,
           v6,
           v5,
           0LL);
}

/*
 * XREFs of WPP_SF_dZZ @ 0x1C0148EBC
 * Callers:
 *     UQoSDeletePolicyByNameInternal @ 0x1C01475DC (UQoSDeletePolicyByNameInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dZZ(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, unsigned __int16 *a6)
{
  const wchar_t *v6; // rdx
  __int64 v8; // r9
  __int64 v9; // r10
  const wchar_t *v10; // r8
  const wchar_t *v11; // r11
  const wchar_t *v12; // rcx
  bool v13; // zf
  int v15; // [rsp+A8h] [rbp+20h] BYREF

  v15 = a4;
  v6 = a6;
  v8 = 8LL;
  if ( a6 )
    v9 = *a6;
  else
    v9 = 8LL;
  v10 = L"NULL";
  if ( a6 && *a6 )
    v11 = (const wchar_t *)*((_QWORD *)a6 + 1);
  else
    v11 = L"NULL";
  v12 = a5;
  if ( !a6 )
    v6 = L"\b";
  v13 = a5 == 0LL;
  if ( a5 )
  {
    v8 = *a5;
    if ( *a5 )
      v10 = (const wchar_t *)*((_QWORD *)a5 + 1);
    v13 = a5 == 0LL;
  }
  if ( v13 )
    v12 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
           47LL,
           &v15,
           4LL,
           v12,
           2LL,
           v10,
           v8,
           v6,
           2LL,
           v11,
           v9,
           0LL);
}

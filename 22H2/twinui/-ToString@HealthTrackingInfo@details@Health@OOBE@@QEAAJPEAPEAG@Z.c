/*
 * XREFs of ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x18042DC7C
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x18042BD14 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003FC98 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

__int64 __fastcall OOBE::Health::details::HealthTrackingInfo::ToString(
        OOBE::Health::details::HealthTrackingInfo *this,
        unsigned __int16 **a2)
{
  __int64 v2; // rdx
  void *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-658h]
  unsigned __int16 v10[512]; // [rsp+230h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+0h]

  LODWORD(v8) = *((_DWORD *)this + 13);
  v4 = StringCchPrintfW(
         v10,
         0x200uLL,
         (size_t *)L"{ %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
                    " %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
                    " %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;}",
         *(unsigned __int8 *)this);
  if ( v4 < 0 )
  {
    v5 = 303LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( v10[v7] );
  v4 = _AllocStringWorker<CTCoAllocPolicy>(v3, v2, v10, v7, v8, (void **)a2);
  if ( v4 < 0 )
  {
    v5 = 304LL;
    goto LABEL_3;
  }
  return 0LL;
}

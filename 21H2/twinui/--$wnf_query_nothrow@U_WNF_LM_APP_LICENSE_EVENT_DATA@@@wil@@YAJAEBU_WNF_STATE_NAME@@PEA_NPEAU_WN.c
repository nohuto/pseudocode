/*
 * XREFs of ??$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_APP_LICENSE_EVENT_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1803CB584
 * Callers:
 *     _lambda_7134f90782941d576add0fd1569e9754_::operator() @ 0x1803CB79C (_lambda_7134f90782941d576add0fd1569e9754_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@details@wil@@YAXPEAU_WNF_LM_APP_LICENSE_EVENT_DATA@@KK@Z @ 0x1800D15F8 (--$ZeroStateDataIfSizeInconsistent@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@details@wil@@YAXPEAU_WNF_LM.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<_WNF_LM_APP_LICENSE_EVENT_DATA>(__int64 a1, char *a2, void *a3, __int64 a4)
{
  char v6; // di
  unsigned __int32 v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF
  int v12; // [rsp+6Ch] [rbp+24h]

  v12 = HIDWORD(a4);
  v10 = a1;
  v11 = 780;
  v6 = 0;
  *a2 = 0;
  v7 = NtQueryWnfStateData(&WNF_LM_APP_LICENSE_EVENT, 0LL, 0LL, (PWNF_CHANGE_STAMP)&v10, a3, (PULONG)&v11) | 0x10000000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -805306333 )
  {
    wil::details::ZeroStateDataIfSizeInconsistent<_WNF_LM_APP_LICENSE_EVENT_DATA>(a3, v11, v10);
    if ( (_DWORD)v10 )
    {
      if ( v11 == 780 )
        v6 = 1;
    }
    *a2 = v6;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C0,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v7);
    return v7;
  }
}

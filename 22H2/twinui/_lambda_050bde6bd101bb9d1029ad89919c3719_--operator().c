/*
 * XREFs of _lambda_050bde6bd101bb9d1029ad89919c3719_::operator() @ 0x1800C531C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___::_ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___ @ 0x1800C52FC (wil--details--ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___--_ScopeExitFn__lambda_050b.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802312E8 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

void __fastcall lambda_050bde6bd101bb9d1029ad89919c3719_::operator()(_BYTE *a1)
{
  __int64 v1; // r10
  __int64 v2; // rdx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(*(_QWORD *)a1 + 280LL);
  if ( (v2 & 0x10) != 0 && *(_QWORD *)(v1 + 96) && a1[8] )
  {
    v3 = SingleViewLightDismissHelper::RegisterWithLightDismiss(v1 + 288, v2, (v1 + 8) & -(__int64)(v1 != 0));
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3EE,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v3);
  }
}

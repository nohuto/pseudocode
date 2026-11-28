/*
 * XREFs of ?_AddConditionToDPA@CDefView@@AAEJPAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PAUIFilterCondition@@@Z @ 0x698F6CCD
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@@@Z @ 0x699269AA (-_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPAUParserForResID@@PAH@Z @ 0x698C2458 (-AppendPtr@-$CDPA_Base@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPA.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CDefView::_AddConditionToDPA(int a1, void *a2, uintptr_t StackCookie)
{
  int appended; // edi
  int v4; // ecx
  void *p; // [esp+Ch] [ebp-8h] BYREF

  appended = 0;
  if ( (*(int (__fastcall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)HIDWORD(StackCookie) + 44))(
         *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 44),
         a2,
         HIDWORD(StackCookie),
         &p) >= 0 )
  {
    appended = CDPA_Base<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::AppendPtr(
                 (HDPA *)StackCookie,
                 p,
                 v4);
    if ( appended < 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
  }
  return appended;
}

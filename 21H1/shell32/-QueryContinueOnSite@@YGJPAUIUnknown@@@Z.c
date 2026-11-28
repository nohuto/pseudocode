/*
 * XREFs of ?QueryContinueOnSite@@YGJPAUIUnknown@@@Z @ 0x69A83582
 * Callers:
 *     ?IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@W4SETCAT_FLAGS@@PAUIViewStateInfo@@PAUIUnknown@@3@Z @ 0x69A81C48 (-IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_ta.c)
 *     ?QueryContinue@CPCSettingsEnum@@UAGJXZ @ 0x69AA8DC0 (-QueryContinue@CPCSettingsEnum@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?QueryShouldContinue@@YGJPAUIQueryContinue@@@Z @ 0x69A5FD4D (-QueryShouldContinue@@YGJPAUIQueryContinue@@@Z.c)
 */

int __thiscall QueryContinueOnSite(IUnknown *this)
{
  int ShouldContinue; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  ShouldContinue = 0;
  if ( IUnknown_QueryService(this, &IID_IQueryContinue, &_GUID_7307055c_b24a_486b_9f25_163e597a28a9, &ppvOut) >= 0 )
  {
    ShouldContinue = QueryShouldContinue(ppvOut);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return ShouldContinue;
}

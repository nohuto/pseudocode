/*
 * XREFs of wil::ResultFromException__lambda_6d6a2cbd75d310230c027da083b978d2___ @ 0x102DA75C
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z @ 0x102A04A8 (-erase@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 */

int __thiscall wil::ResultFromException__lambda_6d6a2cbd75d310230c027da083b978d2___(_DWORD ***this)
{
  _DWORD ***v2; // [esp+0h] [ebp-4h] BYREF

  v2 = this;
  std::vector<std::shared_ptr<MenuSection>>::erase(*this + 52, &v2, *this[1]);
  return 0;
}

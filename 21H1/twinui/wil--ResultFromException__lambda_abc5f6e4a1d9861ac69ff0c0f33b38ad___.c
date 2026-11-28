/*
 * XREFs of wil::ResultFromException__lambda_abc5f6e4a1d9861ac69ff0c0f33b38ad___ @ 0x1019D005
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJUEventRegistrationToken@@@Z @ 0x1019E7F0 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJUEventRegistrationToken@.c)
 * Callees:
 *     ?erase@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@2@@Z @ 0x1019EC08 (-erase@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QAE.c)
 */

int __thiscall wil::ResultFromException__lambda_abc5f6e4a1d9861ac69ff0c0f33b38ad___(_DWORD **this)
{
  _DWORD **v2; // [esp+0h] [ebp-4h] BYREF

  v2 = this;
  std::vector<ShellExperienceListener>::erase(&v2, *this[1]);
  return 0;
}

/*
 * XREFs of ?SetFileNameLabelWidth@CAppControlsModuleInner@@QAEJH@Z @ 0x698DDB1F
 * Callers:
 *     ?SetFileNameLabelWidth@CAppControlsModule@@UAGJH@Z @ 0x698DD9C0 (-SetFileNameLabelWidth@CAppControlsModule@@UAGJH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAppControlsModuleInner::SetFileNameLabelWidth(LONG *this, int a2)
{
  const struct tagRECT *Padding; // esi
  LONG left; // ecx
  struct DirectUI::Value *v6; // [esp+8h] [ebp-8h] BYREF

  Padding = DirectUI::Element::GetPadding((DirectUI::Element *)this, &v6);
  DirectUI::Value::Release(v6);
  left = this[36];
  if ( !left )
  {
    left = Padding->left;
    this[36] = Padding->left;
  }
  DirectUI::Element::SetPadding((DirectUI::Element *)this, left + a2, Padding->top, Padding->right, Padding->bottom);
  return 0;
}

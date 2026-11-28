/*
 * XREFs of ??_GCheckboxElement@@UAEPAXI@Z @ 0x69C2D930
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x698F17D4 (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CheckboxElement *__thiscall CheckboxElement::`scalar deleting destructor'(CheckboxElement *this, char a2)
{
  if ( *((int *)this + 35) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 35) = -2147024875;
  }
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

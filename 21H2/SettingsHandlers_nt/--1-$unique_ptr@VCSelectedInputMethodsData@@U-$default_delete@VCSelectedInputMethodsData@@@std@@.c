/*
 * XREFs of ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800BAEF4
 * Callers:
 *     _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1 @ 0x180236551 (_CKeyboardLogicSingleton--EnumerateInstalledKeyboards_--_1_--dtor$1.c)
 *     _CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor$1 @ 0x1802365A2 (_CKeyboardLogicSingleton--SetKeyboardOverride_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x1800BAFD0 (--1-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@Q.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(void **a1)
{
  char *v1; // rbx

  v1 = (char *)*a1;
  if ( *a1 )
  {
    std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>(v1 + 1040);
    operator delete(v1);
  }
}

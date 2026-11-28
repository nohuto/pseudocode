/*
 * XREFs of ?IsFileDialog@@YGHPAUIUnknown@@@Z @ 0x698F9C7D
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UAGJIIJ@Z @ 0x698CABB0 (-RealMessage@CControlPanelCategoryViewCallback@@UAGJIIJ@Z.c)
 *     ?RealMessage@CControlPanelViewCallback@@UAGJIIJ@Z @ 0x69BAA130 (-RealMessage@CControlPanelViewCallback@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IsFileDialog(IUnknown *this)
{
  int v1; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(
         this,
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_00000000_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    v1 = 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v1;
}

/*
 * XREFs of wil::details::ScopeExitFn__lambda_aa400a8e790723078a99cbfbb6c2d87e___::_ScopeExitFn__lambda_aa400a8e790723078a99cbfbb6c2d87e___ @ 0x1032EEAE
 * Callers:
 *     ?ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z @ 0x10337A7C (-ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_aa400a8e790723078a99cbfbb6c2d87e___::_ScopeExitFn__lambda_aa400a8e790723078a99cbfbb6c2d87e___(
        int this)
{
  if ( *(_BYTE *)(this + 8) )
  {
    *(_BYTE *)(this + 8) = 0;
    SHCoFreeArray<unsigned short>(**(LPVOID ***)this, **(_DWORD **)(this + 4));
  }
}

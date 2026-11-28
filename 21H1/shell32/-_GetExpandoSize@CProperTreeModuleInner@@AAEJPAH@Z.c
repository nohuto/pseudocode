/*
 * XREFs of ?_GetExpandoSize@CProperTreeModuleInner@@AAEJPAH@Z @ 0x698B6449
 * Callers:
 *     ?_UpdateButton@CProperTreeModuleInner@@AAEXXZ @ 0x698B63E6 (-_UpdateButton@CProperTreeModuleInner@@AAEXXZ.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AAEJXZ @ 0x698B7FC8 (-_SaveSettings@CProperTreeModuleInner@@AAEJXZ.c)
 *     ?Notify@CProperTreeModuleInner@@UAGJPBG@Z @ 0x698BBBD0 (-Notify@CProperTreeModuleInner@@UAGJPBG@Z.c)
 *     ?_ExpandFolders@CProperTreeModuleInner@@AAEXH@Z @ 0x698F9D7A (-_ExpandFolders@CProperTreeModuleInner@@AAEXH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CProperTreeModuleInner::_GetExpandoSize(CProperTreeModuleInner *this, int *value)
{
  HRESULT result; // eax
  IPropertyBag *v3; // ecx

  result = -2147467259;
  *value = 0;
  v3 = (IPropertyBag *)*((_DWORD *)this + 39);
  if ( v3 )
    return PSPropertyBag_ReadInt(v3, L"ProperTreeExpandoSizer_Size", value);
  return result;
}

/*
 * XREFs of ?SetSelection@CCommandStoreShimBase@@UAGJPAUIShellItemArray@@@Z @ 0x69B30560
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __stdcall CCommandStoreShimBase::SetSelection(CCommandStoreShimBase *this, struct IShellItemArray *a2)
{
  ATL::AtlComPtrAssign((_DWORD *)this + 4, (int)a2);
  return 0;
}

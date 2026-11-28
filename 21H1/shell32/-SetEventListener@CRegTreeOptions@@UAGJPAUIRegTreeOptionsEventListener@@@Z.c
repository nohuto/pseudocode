/*
 * XREFs of ?SetEventListener@CRegTreeOptions@@UAGJPAUIRegTreeOptionsEventListener@@@Z @ 0x69B9C450
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __stdcall CRegTreeOptions::SetEventListener(CRegTreeOptions *this, struct IRegTreeOptionsEventListener *a2)
{
  ATL::AtlComPtrAssign((_DWORD *)this + 8, (int)a2);
  return 0;
}

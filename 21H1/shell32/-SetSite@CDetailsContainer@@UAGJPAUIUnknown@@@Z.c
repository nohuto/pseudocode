/*
 * XREFs of ?SetSite@CDetailsContainer@@UAGJPAUIUnknown@@@Z @ 0x698F7E50
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __stdcall CDetailsContainer::SetSite(CDetailsContainer *this, struct IUnknown *punk)
{
  struct IUnknown **v3; // [esp+0h] [ebp-8h]
  struct IUnknown *v4; // [esp+4h] [ebp-4h]

  IUnknown_Set((IUnknown **)this + 1, punk);
  ATL::AtlComPtrAssign(v3, v4);
  IUnknown_QueryService(
    *((IUnknown **)this + 1),
    &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
    &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
    (void **)this + 9);
  return 0;
}

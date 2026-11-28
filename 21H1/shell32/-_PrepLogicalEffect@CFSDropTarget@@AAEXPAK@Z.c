/*
 * XREFs of ?_PrepLogicalEffect@CFSDropTarget@@AAEXPAK@Z @ 0x69C0B233
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFSDropTarget::_PrepLogicalEffect(CFSDropTarget *this, unsigned int *a2)
{
  const void *v2; // [esp+0h] [ebp-Ch]
  struct IDataObject v3; // [esp+4h] [ebp-8h] BYREF

  if ( DataObj_SetBlob(&v3, 4u, v2, *a2) >= 0 && *a2 == 2 )
    *a2 = 0;
}

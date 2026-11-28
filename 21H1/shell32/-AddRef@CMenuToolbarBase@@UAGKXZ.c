/*
 * XREFs of ?AddRef@CMenuToolbarBase@@UAGKXZ @ 0x698DF2D0
 * Callers:
 *     ?AddRef@CToolbarMenu@@UAGKXZ @ 0x698DF2C0 (-AddRef@CToolbarMenu@@UAGKXZ.c)
 *     ?AddRef@CMenuToolbarBase@@W3AGKXZ @ 0x699B51F0 (-AddRef@CMenuToolbarBase@@W3AGKXZ.c)
 *     ??0CFlyoutMenuCallback@@QAE@PAVCMenuSFToolbar@@@Z @ 0x69CE1DF8 (--0CFlyoutMenuCallback@@QAE@PAVCMenuSFToolbar@@@Z.c)
 *     ?AddRef@CMenuSFToolbar@@UAGKXZ @ 0x69CE2150 (-AddRef@CMenuSFToolbar@@UAGKXZ.c)
 *     ?OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CE3140 (-OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CE7610 (-_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CMenuToolbarBase::AddRef(CMenuToolbarBase *this)
{
  int v1; // ecx
  int result; // eax

  v1 = *((_DWORD *)this + 5);
  if ( !v1 )
    return 0;
  result = *(_DWORD *)(v1 + 32) + 1;
  *(_DWORD *)(v1 + 32) = result;
  return result;
}

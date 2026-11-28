/*
 * XREFs of ?_OnCDClearStaging@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B5F0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4 (-SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z.c)
 *     ?GetIDListRoot@CCDBurnFolder@@QAEPBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x69B5E599 (-GetIDListRoot@CCDBurnFolder@@QAEPBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 */

HRESULT __stdcall CCDBurnFolderViewCB::_OnCDClearStaging(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  IUnknown_vtbl *v3; // eax
  CCDBurnFolder *AddRef; // ecx
  const ITEMIDLIST *IDListRoot; // eax
  unsigned int v7; // [esp+0h] [ebp-4h]
  const char *savedregs; // [esp+4h] [ebp+0h]

  v3 = a1[11].__vftable;
  AddRef = (CCDBurnFolder *)v3[9].AddRef;
  if ( AddRef )
    IDListRoot = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot(AddRef);
  else
    IDListRoot = (const ITEMIDLIST *)v3[9].Release;
  return SHInvokeCommandOnPidl(
           IDListRoot,
           (struct IUnknown *)AddRef,
           (const struct _ITEMIDLIST_ABSOLUTE *)"cleanup",
           v7,
           savedregs);
}

/*
 * XREFs of ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1804E5730
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180020A8C (-IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EC674 (-s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNewItemCommand::EnumSubCommands(struct IUnknown **this, struct IEnumExplorerCommand **a2)
{
  const struct _GUID *v3; // rdx
  int IDListFromView; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  IDListFromView = IUnknown_GetIDListFromView(*(this - 1), (LPITEMIDLIST *)&pv);
  if ( IDListFromView >= 0 )
    IDListFromView = CEnumNewItemSubCommands::s_CreateInstance((const struct _ITEMIDLIST_ABSOLUTE *)pv, v3, (void **)a2);
  CoTaskMemFree(pv);
  return (unsigned int)IDListFromView;
}

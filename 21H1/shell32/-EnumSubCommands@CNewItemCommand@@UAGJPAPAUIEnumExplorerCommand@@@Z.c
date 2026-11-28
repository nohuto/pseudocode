/*
 * XREFs of ?EnumSubCommands@CNewItemCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69C77010
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetIDListFromView@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698AFB77 (-IUnknown_GetIDListFromView@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69C7C610 (-s_CreateInstance@CEnumNewItemSubCommands@@SGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CNewItemCommand::EnumSubCommands(CNewItemCommand *this, struct IEnumExplorerCommand **a2)
{
  HRESULT IDListFromView; // esi
  const struct _GUID *v4; // [esp+0h] [ebp-24h]
  void **v5; // [esp+4h] [ebp-20h]
  LPVOID pv; // [esp+10h] [ebp-14h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  pv = 0;
  *a2 = 0;
  v7 = 0;
  IDListFromView = IUnknown_GetIDListFromView(*((_DWORD *)this - 1), (LPITEMIDLIST *)&pv);
  if ( IDListFromView >= 0 )
    IDListFromView = CEnumNewItemSubCommands::s_CreateInstance((const struct _ITEMIDLIST_ABSOLUTE *)a2, v4, v5);
  v7 = 1;
  CoTaskMemFree(pv);
  return IDListFromView;
}

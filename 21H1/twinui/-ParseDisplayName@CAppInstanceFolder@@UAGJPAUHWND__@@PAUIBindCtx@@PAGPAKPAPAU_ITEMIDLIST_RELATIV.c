/*
 * XREFs of ?ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x10304BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x10303038 (-BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z.c)
 *     ?GetAttributesOf@CAppInstanceFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x10303E60 (-GetAttributesOf@CAppInstanceFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x10305A30 (-_ParseAsBarricadePage@CAppInstanceFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305ADE (-_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305BFE (-_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CAppInstanceFolder::ParseDisplayName(
        CAppInstanceFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CAppInstanceFolder *v7; // ebx
  int result; // eax
  const unsigned __int16 *v9; // ecx

  v7 = (CAppInstanceFolder *)((char *)this - 16);
  *a6 = 0;
  if ( BindCtx_ContainsObject((int)a3, (int)L"ParseWithStorageItem") )
  {
    result = CAppInstanceFolder::_ParseWithStorageItem(v7, a4, a3, a6);
  }
  else if ( BindCtx_ContainsObject((int)a3, (int)L"ParseAsContact") )
  {
    result = CAppInstanceFolder::_ParseAsContact(v7, a4, a3, a6);
  }
  else if ( BindCtx_ContainsObject((int)a3, (int)L"BindAsBarricadePage") )
  {
    result = CAppInstanceFolder::_ParseAsBarricadePage(v7, v9, a6);
  }
  else
  {
    result = CAppInstanceFolder::_ParseWithStorageItem(v7, a4, 0, a6);
  }
  if ( a7 )
  {
    if ( result < 0 )
      *a7 = 0;
    else
      return CAppInstanceFolder::GetAttributesOf(this, 1u, a6, a7);
  }
  return result;
}

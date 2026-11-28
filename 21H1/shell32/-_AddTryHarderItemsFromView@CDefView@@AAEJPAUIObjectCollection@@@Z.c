/*
 * XREFs of ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AFC0 (-OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddTryHarderCustom@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A481C4 (-_AddTryHarderCustom@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForAllLibraries@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48244 (-_AddTryHarderForAllLibraries@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A482CF (-_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A484C9 (-_AddTryHarderForHomeGroup@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A4884A (-_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderInternetSearch@CDefView@@AAEJPAUIObjectCollection@@PBG@Z @ 0x69A48A8D (-_AddTryHarderInternetSearch@CDefView@@AAEJPAUIObjectCollection@@PBG@Z.c)
 *     ?_AddTryHarderItemForComputer@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48BAC (-_AddTryHarderItemForComputer@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderPinnedItems@CDefView@@AAEJPAUIObjectCollection@@PBG@Z @ 0x69A48E51 (-_AddTryHarderPinnedItems@CDefView@@AAEJPAUIObjectCollection@@PBG@Z.c)
 */

int __userpurge CDefView::_AddTryHarderItemsFromView@<eax>(
        IUnknown **this@<ecx>,
        int a2@<esi>,
        struct IObjectCollection *a3)
{
  int IDListbyFilterFlags; // edi
  IUnknown *ppunk; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  IDListbyFilterFlags = 0;
  if ( ((unsigned int)this[113] & 0x20000000) != 0 )
  {
    if ( this[78] )
    {
      IDListbyFilterFlags = FindIDListbyFilterFlags(this[103], 0, &ppunk);
      if ( IDListbyFilterFlags >= 0 )
      {
        IDListbyFilterFlags = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, LPVOID *, int))ppunk->__vftable[2].Release)(
                                ppunk->__vftable[2].Release,
                                ppunk,
                                0,
                                &pv,
                                a2);
        if ( IDListbyFilterFlags >= 0 )
        {
          IDListbyFilterFlags = CDefView::_AddTryHarderForCurrentLibrary((CDefView *)this, (int)a3, a3);
          if ( IDListbyFilterFlags >= 0 )
          {
            IDListbyFilterFlags = CDefView::_AddTryHarderForAllLibraries((CDefView *)this, a3);
            if ( IDListbyFilterFlags >= 0 )
            {
              IDListbyFilterFlags = CDefView::_AddTryHarderForHomeGroup((CDefView *)this, (int)a3, a3);
              if ( IDListbyFilterFlags >= 0 )
              {
                IDListbyFilterFlags = CDefView::_AddTryHarderItemForComputer((struct IShellItem **)this, a3);
                if ( IDListbyFilterFlags >= 0 )
                {
                  IDListbyFilterFlags = CDefView::_AddTryHarderCustom((CDefView *)this, a3);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    IDListbyFilterFlags = (int)CDefView::_AddTryHarderInternetSearch(
                                                 (CDefView *)this,
                                                 a3,
                                                 (const unsigned __int16 *)pv);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      IDListbyFilterFlags = CDefView::_AddTryHarderPinnedItems(
                                              (CDefView *)this,
                                              a3,
                                              (const unsigned __int16 *)pv);
                      if ( IDListbyFilterFlags >= 0 )
                        IDListbyFilterFlags = CDefView::_AddTryHarderFullText((CDefView *)this, (int)a3, a3);
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
      }
    }
  }
  return IDListbyFilterFlags;
}

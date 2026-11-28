/*
 * XREFs of ?ParseDisplayName@CControlPanelCategoryFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x6995F5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateIDList@CControlPanelCategoryFolder@@SGJKPAPAU_ITEMID_CHILD@@@Z @ 0x6995F6D1 (-CreateIDList@CControlPanelCategoryFolder@@SGJKPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?NextSegment@@YGJPAPBGPAGIH@Z @ 0x6995F740 (-NextSegment@@YGJPAPBGPAGIH@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z @ 0x69969DC5 (-_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69978340 (-BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@P.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CControlPanelCategoryFolder::ParseDisplayName(
        CControlPanelCategoryFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int Segment; // edi
  unsigned int v9; // [esp+0h] [ebp-30h]
  unsigned int v10; // [esp+0h] [ebp-30h]
  struct _ITEMIDLIST_RELATIVE *v11; // [esp+0h] [ebp-30h]
  int v12; // [esp+4h] [ebp-2Ch]
  struct _ITEMID_CHILD **v13; // [esp+4h] [ebp-2Ch]
  struct _ITEMIDLIST_RELATIVE **v14; // [esp+4h] [ebp-2Ch]
  void *v15; // [esp+1Ch] [ebp-14h] BYREF
  unsigned int *v16; // [esp+20h] [ebp-10h] BYREF
  WCHAR pszSrc[4]; // [esp+24h] [ebp-Ch] BYREF

  v16 = a7;
  Segment = -2147024809;
  if ( a6 )
  {
    if ( a4 )
    {
      *a6 = 0;
      Segment = NextSegment((const unsigned __int16 **)4, (unsigned __int16 *)1, v9, v12);
      if ( Segment >= 0 )
      {
        StrToIntW(pszSrc);
        Segment = CControlPanelCategoryFolder::CreateIDList(v10, v13);
        if ( Segment >= 0 )
        {
          Segment = CControlPanelCategoryFolder::BindToObject(
                      this,
                      *a6,
                      a3,
                      &_GUID_000214e6_0000_0000_c000_000000000046,
                      &v15);
          if ( Segment < 0 )
            goto LABEL_10;
          Segment = (*(int (__thiscall **)(_DWORD, void *, HWND, struct IBindCtx *, unsigned __int16 *, _DWORD, unsigned int **, unsigned int *))(*(_DWORD *)v15 + 12))(
                      *(_DWORD *)(*(_DWORD *)v15 + 12),
                      v15,
                      a2,
                      a3,
                      a4,
                      0,
                      &v16,
                      v16);
          if ( Segment >= 0 )
            Segment = _ILCombineAndFree((struct _ITEMIDLIST_RELATIVE *)a6, v11, v14);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
          if ( Segment < 0 )
LABEL_10:
            Pidl_Set(a6, 0);
        }
      }
    }
  }
  return Segment;
}

/*
 * XREFs of ?SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z @ 0x69A44566
 * Callers:
 *     ?SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z @ 0x69A44431 (-SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z.c)
 *     ?SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69A44CB2 (-SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z.c)
 *     _SHReplaceFilterInIDList@20 @ 0x69AC4506 (_SHReplaceFilterInIDList@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z @ 0x698B03CC (-IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILExpungeRemovedHiddenIDs@4 @ 0x69A1E8C2 (_ILExpungeRemovedHiddenIDs@4.c)
 *     _ILRemoveHiddenID@8 @ 0x69A1E908 (_ILRemoveHiddenID@8.c)
 *     ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x69A37DA0 (-ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z.c)
 */

HRESULT __userpurge SHCreateIDListWithFilters@<eax>(
        void *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const struct _ITEMID_CHILD *a3,
        struct IFilterCondition **a4,
        int a5,
        struct _ITEMID_CHILD **a6)
{
  const struct _ITEMIDLIST_RELATIVE *v6; // esi
  HRESULT HGlobalFromStream; // edi
  ITEMIDLIST *v8; // ebx
  struct IStream **v9; // ebx
  int v10; // esi
  unsigned int v11; // eax
  __int16 v12; // si
  _WORD *v13; // eax
  int v15; // [esp+0h] [ebp-28h]
  struct IUnknown *v16; // [esp+4h] [ebp-24h]
  struct IFilterCondition **v17; // [esp+Ch] [ebp-1Ch]
  struct _ITEMIDLIST_RELATIVE **v18; // [esp+10h] [ebp-18h]
  LPSTREAM ppstm; // [esp+14h] [ebp-14h] BYREF
  HGLOBAL phglobal; // [esp+18h] [ebp-10h] BYREF
  _DWORD pv[2]; // [esp+1Ch] [ebp-Ch] BYREF

  v6 = (const struct _ITEMIDLIST_RELATIVE *)a4;
  phglobal = a1;
  HGlobalFromStream = -2147024882;
  v17 = a4;
  *a4 = 0;
  if ( a2 )
  {
    v8 = (ITEMIDLIST *)ILCloneCB(*a2, a2, (int)v6);
    v18 = (struct _ITEMIDLIST_RELATIVE **)v8;
  }
  else
  {
    v8 = 0;
    v18 = 0;
  }
  if ( v8 )
  {
    if ( ILRemoveHiddenID(-1091633136, v8, v6) )
      ILExpungeRemovedHiddenIDs(v8, v6);
    if ( phglobal && a3 )
    {
      HGlobalFromStream = CreateStreamOnHGlobal(0, 1, &ppstm);
      if ( HGlobalFromStream >= 0 )
      {
        pv[1] = -1091633136;
        pv[0] = 0;
        HGlobalFromStream = IStream_Write(ppstm, pv, 8u);
        if ( HGlobalFromStream >= 0 )
        {
          HGlobalFromStream = IStream_Write(ppstm, &a3, 4u);
          if ( HGlobalFromStream >= 0 )
          {
            v9 = (struct IStream **)phglobal;
            v10 = 0;
            do
            {
              if ( v10 >= (int)a3 )
                break;
              HGlobalFromStream = IUnknown_SaveToStream(0, (int)ppstm, v9[v10++], v15, v16);
            }
            while ( HGlobalFromStream >= 0 );
            v8 = (ITEMIDLIST *)v18;
            if ( HGlobalFromStream >= 0 )
            {
              HGlobalFromStream = GetHGlobalFromStream(ppstm, &phglobal);
              if ( HGlobalFromStream >= 0 )
              {
                HGlobalFromStream = -2147467259;
                v11 = GlobalSize(phglobal);
                v12 = v11;
                if ( v11 )
                {
                  if ( v11 < 0xFFFF )
                  {
                    v13 = GlobalLock(phglobal);
                    if ( v13 )
                    {
                      *v13 = v12;
                      v8 = (ITEMIDLIST *)ILAppendHiddenID(v18);
                      if ( v8 )
                      {
                        HGlobalFromStream = 0;
                        *v17 = (struct IFilterCondition *)v8;
                        v8 = 0;
                      }
                      GlobalUnlock(phglobal);
                    }
                  }
                }
              }
            }
          }
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPSTREAM))ppstm->Release)(ppstm->Release, ppstm);
      }
    }
    else
    {
      HGlobalFromStream = 0;
      *(_DWORD *)v6 = v8;
      v8 = 0;
    }
    CoTaskMemFree(v8);
  }
  return HGlobalFromStream;
}

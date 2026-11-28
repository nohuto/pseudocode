/*
 * XREFs of ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690 (-ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65DA7 (-_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@@Z @ 0x69B66900 (-_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@.c)
 *     ?_Merge@CMergedFolder@@CGPBXIPBX0J@Z @ 0x69B67700 (-_Merge@CMergedFolder@@CGPBXIPBX0J@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z @ 0x69B67FA5 (-_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x6992B927 (-ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?UShortAdd@@YGJGGPAG@Z @ 0x69A39088 (-UShortAdd@@YGJGGPAG@Z.c)
 *     ?_ContainsSrcID@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@I@Z @ 0x69B66337 (-_ContainsSrcID@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@I@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B66484 (-_CreateWrap@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z @ 0x69B67FA5 (-_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z.c)
 */

int __userpurge CMergedFolder::_WrapAddIDList@<eax>(
        CMergedFolder *this@<ecx>,
        unsigned __int16 a2@<di>,
        const struct _ITEMID_CHILD *Src,
        unsigned int a4,
        unsigned __int16 a5,
        struct _ITEMID_CHILD **a6)
{
  signed int v7; // esi
  struct _ITEMID_CHILD *v8; // edi
  CMergedFolder *v9; // ecx
  struct _ITEMID_CHILD *v10; // edi
  unsigned __int16 v11; // cx
  unsigned int v12; // esi
  unsigned __int16 *v13; // edi
  const struct _HIDDENITEMID *HiddenID; // esi
  char *v15; // edx
  int v16; // eax
  unsigned int v17; // ecx
  unsigned __int16 v18; // ax
  SIZE_T v20; // [esp-8h] [ebp-28h]
  size_t v21; // [esp-8h] [ebp-28h]
  unsigned __int16 v23; // [esp-4h] [ebp-24h]
  unsigned int v24; // [esp-4h] [ebp-24h]
  unsigned __int16 *v25; // [esp+0h] [ebp-20h]
  unsigned __int16 *v26; // [esp+0h] [ebp-20h]
  unsigned int *v27; // [esp+0h] [ebp-20h]
  int v28; // [esp+8h] [ebp-18h]
  __int16 v29; // [esp+Ch] [ebp-14h]
  unsigned __int16 v30; // [esp+10h] [ebp-10h]
  unsigned int cb; // [esp+14h] [ebp-Ch] BYREF
  int cb_4; // [esp+18h] [ebp-8h]
  unsigned __int16 v33; // [esp+1Ch] [ebp-4h] BYREF

  if ( !*a6 )
    return CMergedFolder::_CreateWrap(this, Src, a4, a5, a6);
  if ( CMergedFolder::_ContainsSrcID(this, *a6, a4) )
  {
    v8 = *a6;
    if ( CMergedFolder::_WrapRemoveIDList(this, *a6, a4, a6) >= 0 )
      CoTaskMemFree(v8);
    if ( !*a6 )
      return CMergedFolder::_CreateWrap(v9, Src, a4, a5, a6);
  }
  v10 = *a6;
  v11 = *(_WORD *)*a6;
  v30 = v11;
  if ( Src )
    cb_4 = *(unsigned __int16 *)Src;
  else
    cb_4 = 0;
  v7 = UShortAdd(*((_DWORD *)v10 + 2) < 4u ? 4 : 6, v11, &v33, a2, v25);
  if ( v7 >= 0 )
  {
    v7 = UShortAdd(cb_4, v33, &v33, v23, v26);
    if ( v7 >= 0 )
    {
      v28 = v33;
      v7 = SizeTAdd(2, v33, (int *)&cb, v24, v27);
      if ( v7 >= 0 )
      {
        v12 = cb;
        LODWORD(v20) = cb;
        v13 = (unsigned __int16 *)CoTaskMemRealloc(v10, v20);
        if ( !v13 )
        {
          v7 = -2147024882;
          goto LABEL_34;
        }
        cb = (unsigned int)v13 + v12;
        HiddenID = ILFindFirstHiddenID(v13);
        if ( HiddenID )
        {
          v15 = (char *)HiddenID + (*((_DWORD *)v13 + 2) < 4u ? 4 : 6) + (unsigned __int16)cb_4;
          v29 = (_WORD)HiddenID + (*((_DWORD *)v13 + 2) < 4u ? 4 : 6) + cb_4;
          if ( (unsigned int)v15 >= cb
            || (unsigned int)v13 + v30 + (*((_DWORD *)v13 + 2) < 4u ? 4 : 6) + (unsigned __int16)cb_4 >= cb )
          {
            goto LABEL_20;
          }
          LODWORD(v21) = (char *)v13 + v30 - (_DWORD)HiddenID;
          memmove(v15, HiddenID, v21);
          v16 = *v13;
          if ( (_WORD)v16 )
            *(unsigned __int16 *)((char *)v13 + v16 - 2) = v29 - (_WORD)v13;
        }
        else
        {
          HiddenID = (const struct _HIDDENITEMID *)((char *)v13 + v30);
        }
        if ( (unsigned int)HiddenID + (unsigned __int16)cb_4 + 4 < cb )
        {
          LODWORD(v21) = (unsigned __int16)cb_4;
          if ( memcpy((char *)HiddenID + 4, Src, v21) )
          {
            v17 = *((_DWORD *)v13 + 2);
            if ( v17 >= 4 )
            {
              *(_WORD *)((char *)HiddenID + *((unsigned __int16 *)HiddenID + 2) + 4) = 0;
              v17 = *((_DWORD *)v13 + 2);
            }
            if ( v17 < 4 )
              *(_DWORD *)HiddenID = (unsigned __int16)a4;
            else
              *((_WORD *)HiddenID + 1) = a4;
            if ( *((_DWORD *)v13 + 2) >= 4u )
              *(_WORD *)HiddenID = a5;
            *(unsigned __int16 *)((char *)v13 + v28) = 0;
            v18 = v33;
            ++*((_DWORD *)v13 + 3);
            v7 = 0;
            *v13 = v18;
            *a6 = (struct _ITEMID_CHILD *)v13;
            return v7;
          }
          v7 = -2147467259;
LABEL_34:
          CoTaskMemFree(v13);
          return v7;
        }
LABEL_20:
        v7 = -2147467261;
        goto LABEL_34;
      }
    }
  }
  return v7;
}

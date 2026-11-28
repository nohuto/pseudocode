/*
 * XREFs of ?_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@@Z @ 0x69B66900
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1 (-_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x69A43B48 (-ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@HPAH@Z @ 0x69B673DE (-_IsChildIDInternal@CMergedFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@HPAH@Z.c)
 *     ?_SetSimple@CMergedFolder@@IAEXPAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B67B0F (-_SetSimple@CMergedFolder@@IAEXPAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IAEHPBVCMergedFldrNamespace@@0@Z @ 0x69B67B93 (-_ShouldMergeNamespaces@CMergedFolder@@IAEHPBVCMergedFldrNamespace@@0@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD (-_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 */

int __thiscall CMergedFolder::_ForceParseDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *pidl2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMID_CHILD **a7)
{
  const ITEMIDLIST *v7; // eax
  CMergedFolder *v8; // ebx
  int v9; // edi
  CMergedFolder *v10; // ecx
  unsigned int v11; // eax
  int *Ptr; // ebx
  int v13; // eax
  CMergedFolder *v14; // eax
  struct _DPA *v15; // ecx
  const struct CMergedFldrNamespace *v16; // ecx
  size_t v18; // [esp-4h] [ebp-284h]
  const struct _WIN32_FIND_DATAW *v19; // [esp+0h] [ebp-280h]
  struct IBindCtx **v20; // [esp+4h] [ebp-27Ch]
  int i; // [esp+14h] [ebp-26Ch] BYREF
  ITEMIDLIST *i_4; // [esp+18h] [ebp-268h] BYREF
  unsigned int v23; // [esp+1Ch] [ebp-264h]
  CMergedFolder *v24; // [esp+20h] [ebp-260h]
  struct IBindCtx v25; // [esp+24h] [ebp-25Ch] BYREF
  struct _WIN32_FIND_DATAW v26; // [esp+28h] [ebp-258h] BYREF

  v7 = (const ITEMIDLIST *)pidl2;
  v8 = this;
  v9 = 0;
  *a7 = 0;
  v24 = this;
  i_4 = (ITEMIDLIST *)pidl2;
  *a6 = 0;
  v25.__vftable = 0;
  if ( a4 )
  {
    LODWORD(v18) = 592;
    memset(&v26, 0, v18);
    if ( a5 )
      v26.dwFileAttributes = 16;
    v9 = _CreateFileSysBindCtx(&v26, 0, (LPBC *)&v25, v19, v20);
    v7 = i_4;
  }
  if ( v9 >= 0 )
  {
    i = -1;
    CMergedFolder::_IsChildIDInternal(v8, v7, 0, &i);
    v11 = 0;
    v23 = 0;
    while ( 1 )
    {
      if ( *((_DWORD *)v8 + 12) )
      {
        LODWORD(v18) = v11;
        Ptr = (int *)g_pfn_DPA_GetPtr(*((HDPA *)v8 + 12), v18);
        v11 = v23;
      }
      else
      {
        Ptr = 0;
      }
      if ( !Ptr )
      {
LABEL_26:
        if ( *a7 )
        {
          if ( a4 )
            CMergedFolder::_SetSimple(v10, a7);
        }
        else
        {
          v9 = -2147467259;
        }
        if ( v25.__vftable )
          (*((void (__thiscall **)(_DWORD, IBindCtx_vtbl *))v25.QueryInterface + 2))(
            *((_DWORD *)v25.QueryInterface + 2),
            v25.__vftable);
        return v9;
      }
      i_4 = 0;
      if ( v11 == i )
        break;
      if ( i != -1 )
      {
        v14 = v24;
        v15 = (struct _DPA *)*((_DWORD *)v24 + 12);
        if ( v15 )
        {
          LODWORD(v18) = i;
          v16 = (const struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v15, v18);
          v14 = v24;
        }
        else
        {
          v16 = 0;
        }
        if ( CMergedFolder::_ShouldMergeNamespaces(v14, v16, (const struct CMergedFldrNamespace *)Ptr) )
        {
          v13 = ParseDisplayNameChild(
                  0,
                  *Ptr,
                  0,
                  (HWND)a3,
                  (struct IBindCtx *)v10,
                  (unsigned __int16 *)&i_4,
                  (unsigned int *)v10,
                  (struct _ITEMID_CHILD **)HIDWORD(v18),
                  (unsigned int *)v20);
          goto LABEL_19;
        }
LABEL_23:
        v11 = v23;
      }
      v8 = v24;
LABEL_25:
      v23 = ++v11;
      if ( v9 < 0 )
        goto LABEL_26;
    }
    v13 = ParseDisplayNameChild(
            0,
            *Ptr,
            (struct IShellFolder *)v25.__vftable,
            (HWND)a3,
            (struct IBindCtx *)v10,
            (unsigned __int16 *)&i_4,
            (unsigned int *)v10,
            (struct _ITEMID_CHILD **)HIDWORD(v18),
            (unsigned int *)v20);
LABEL_19:
    if ( v13 >= 0 )
    {
      if ( *a7 )
        *a6 = 1;
      v8 = v24;
      v9 = CMergedFolder::_WrapAddIDList(v24, (const struct _ITEMID_CHILD *)i_4, v23, 0, a7);
      CoTaskMemFree(i_4);
      v11 = v23;
      goto LABEL_25;
    }
    goto LABEL_23;
  }
  return v9;
}

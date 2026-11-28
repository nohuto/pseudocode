/*
 * XREFs of ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@W7AGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x699AE120 (-ParseDisplayName@CMergedFolder@@W7AGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?NextSegment@@YGJPAPBGPAGIH@Z @ 0x6995F740 (-NextSegment@@YGJPAPBGPAGIH@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z @ 0x69969DC5 (-_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x69AAEFD8 (-BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65D80 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IAEXPAUIBindCtx@@PAPAU2@@Z @ 0x69B663EA (-_CreateFolderBindCtx@CMergedFolder@@IAEXPAUIBindCtx@@PAPAU2@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 *     ?_SetSimple@CMergedFolder@@IAEXPAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B67B0F (-_SetSimple@CMergedFolder@@IAEXPAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD (-_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 */

int __stdcall CMergedFolder::ParseDisplayName(
        HDPA *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CMergedFolder *v7; // ecx
  int v8; // edi
  unsigned int i; // esi
  _DWORD ***Ptr; // eax
  struct IBindCtx *v11; // eax
  void *v12; // eax
  char *v13; // eax
  unsigned int j; // esi
  PVOID v15; // ecx
  struct IBindCtx *v16; // eax
  struct _ITEMIDLIST_RELATIVE *v17; // eax
  void **v18; // ecx
  struct IBindCtx *v19; // edx
  int v20; // eax
  int v21; // eax
  struct _ITEMIDLIST_RELATIVE **v22; // ebx
  HDPA v23; // esi
  INT_PTR v25; // [esp-4h] [ebp-264h]
  unsigned int v26; // [esp+0h] [ebp-260h]
  const struct _GUID *v27; // [esp+0h] [ebp-260h]
  int v28; // [esp+4h] [ebp-25Ch]
  void **v29; // [esp+4h] [ebp-25Ch]
  void **v30; // [esp+4h] [ebp-25Ch]
  struct _ITEMID_CHILD *v31; // [esp+Ch] [ebp-254h] BYREF
  unsigned int v32; // [esp+10h] [ebp-250h] BYREF
  struct CMergedFldrNamespace *v33; // [esp+14h] [ebp-24Ch] BYREF
  unsigned int *v34; // [esp+18h] [ebp-248h]
  int v35; // [esp+1Ch] [ebp-244h]
  unsigned int v36; // [esp+20h] [ebp-240h]
  PCWSTR v37; // [esp+24h] [ebp-23Ch] BYREF
  int v38; // [esp+28h] [ebp-238h]
  void *v39; // [esp+2Ch] [ebp-234h]
  struct IBindCtx *v40; // [esp+30h] [ebp-230h]
  struct _ITEMIDLIST_RELATIVE **v41; // [esp+34h] [ebp-22Ch]
  void *v42; // [esp+38h] [ebp-228h] BYREF
  void *ppv; // [esp+3Ch] [ebp-224h] BYREF
  struct IBindCtx *v44; // [esp+40h] [ebp-220h] BYREF
  void *v45; // [esp+44h] [ebp-21Ch] BYREF
  struct _ITEMID_CHILD *v46; // [esp+48h] [ebp-218h] BYREF
  LPVOID pv; // [esp+4Ch] [ebp-214h] BYREF
  struct _ITEMID_CHILD *v48; // [esp+50h] [ebp-210h] BYREF
  char v49[520]; // [esp+54h] [ebp-20Ch] BYREF

  *a6 = 0;
  v36 = (unsigned int)a2;
  v41 = a6;
  v34 = a7;
  v40 = a3;
  v37 = a4;
  v8 = NextSegment(
         v49,
         &v37,
         (const unsigned __int16 *)a3,
         (const unsigned __int16 **)0x104,
         (unsigned __int16 *)1,
         v26,
         v28);
  if ( v8 < 0 )
    return v8;
  v44 = 0;
  if ( v37 )
    CMergedFolder::_CreateFolderBindCtx(v7, a3, &v44);
  v38 = 0;
  v46 = 0;
  v35 = 1;
  if ( GetObjectFromBindCtx((int)L"ParentFolder", (int)a3, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, v27, v29) < 0 )
  {
    if ( GetObjectFromBindCtx(
           (int)L"MergedFolderChildItem",
           (int)a3,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v42,
           (const struct _GUID *)HIDWORD(v25),
           v30) < 0 )
      goto LABEL_27;
    if ( GetParentAndChildIDListFromItem(
           (_DWORD **)v42,
           (int)&_GUID_000214e6_0000_0000_c000_000000000046,
           &v45,
           (LPVOID *)&v48) >= 0 )
    {
      v35 = 0;
      v13 = 0;
      v39 = 0;
      do
      {
        if ( CMergedFolder::_GetSubPidl((CMergedFolder *)this, v48, (unsigned int)v13, &v32, 0, &v31, &v33) < 0 )
          break;
        v38 = (*((int (__thiscall **)(HDPA *, struct CMergedFldrNamespace *, unsigned int, struct IBindCtx *, char *, LPVOID *))*this
               + 24))(
                this,
                v33,
                v36,
                v40,
                v49,
                &pv);
        if ( v38 >= 0 )
        {
          v8 = CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pv, v32, 0, &v46);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v31);
        v13 = (char *)v39 + 1;
        v39 = (char *)v39 + 1;
      }
      while ( v8 >= 0 );
      CoTaskMemFree(v48);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v45 + 8))(*(_DWORD *)(*(_DWORD *)v45 + 8), v45);
    }
    v12 = v42;
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      if ( this[12] )
      {
        LODWORD(v25) = i;
        Ptr = (_DWORD ***)g_pfn_DPA_GetPtr(this[12], v25);
      }
      else
      {
        Ptr = 0;
      }
      v39 = Ptr;
      if ( !Ptr )
        break;
      if ( SHIsSameObject((_DWORD **)ppv, *Ptr) )
      {
        v11 = v44;
        v48 = (struct _ITEMID_CHILD *)*((_DWORD *)*this + 24);
        if ( !v44 )
          v11 = v40;
        v38 = ((int (__thiscall *)(HDPA *, void *, unsigned int, struct IBindCtx *, char *, LPVOID *))v48)(
                this,
                v39,
                v36,
                v11,
                v49,
                &pv);
        if ( v38 >= 0 )
        {
          v35 = 0;
          v8 = CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pv, i, 0, &v46);
          CoTaskMemFree(pv);
          break;
        }
      }
    }
    v12 = ppv;
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  if ( v35 )
  {
LABEL_27:
    for ( j = 0; v8 >= 0; ++j )
    {
      if ( this[12] )
      {
        LODWORD(v25) = j;
        v15 = g_pfn_DPA_GetPtr(this[12], v25);
      }
      else
      {
        v15 = 0;
      }
      if ( !v15 )
        break;
      v16 = v44;
      v48 = (struct _ITEMID_CHILD *)*((_DWORD *)*this + 24);
      if ( !v44 )
        v16 = v40;
      v38 = ((int (__thiscall *)(HDPA *, PVOID, unsigned int, struct IBindCtx *, char *, LPVOID *))v48)(
              this,
              v15,
              v36,
              v16,
              v49,
              &pv);
      if ( v38 >= 0 )
      {
        v8 = CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pv, j, 0, &v46);
        CoTaskMemFree(pv);
      }
    }
  }
  v17 = v46;
  if ( v46 )
  {
    CMergedFolder::_AddAllOtherNameSpacesIfNeeded((CMergedFolder *)this, &v46);
    v17 = v46;
  }
  v18 = (void **)v41;
  v19 = v44;
  *v41 = v17;
  if ( v19 )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IBindCtx *))v19->Release)(v19->Release, v19);
    v18 = (void **)v41;
  }
  if ( *v18 )
  {
    v20 = BindCtx_ContainsObject((int)v40, (int)L"File System Bind Data");
    v18 = (void **)v41;
    if ( v20 )
      CMergedFolder::_SetSimple((CMergedFolder *)v41, v41);
  }
  else
  {
    if ( v8 < 0 )
      return v8;
    v8 = v38;
  }
  if ( v8 >= 0 )
  {
    if ( v37 )
    {
      v8 = (*((int (__thiscall **)(_DWORD, HDPA *, void *, struct IBindCtx *, GUID *, struct _ITEMID_CHILD **))*this + 5))(
             *((_DWORD *)*this + 5),
             this,
             *v18,
             v40,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v48);
      if ( v8 < 0 )
      {
        v22 = v41;
LABEL_55:
        Pidl_Set((volatile __int32 *)v22, 0);
        return v8;
      }
      v21 = (*(int (__thiscall **)(_DWORD, struct _ITEMID_CHILD *, unsigned int, struct IBindCtx *, PCWSTR, _DWORD, void **, unsigned int *))(*(_DWORD *)v48 + 12))(
              *(_DWORD *)(*(_DWORD *)v48 + 12),
              v48,
              v36,
              v40,
              v37,
              0,
              &v45,
              v34);
      v22 = v41;
      v8 = v21;
      if ( v21 >= 0 )
        v8 = _ILCombineAndFree(
               (ITEMIDLIST *)v45,
               (ITEMIDLIST *)*v41,
               (struct _ITEMIDLIST_RELATIVE *)v41,
               (struct _ITEMIDLIST_RELATIVE *)HIDWORD(v25),
               (struct _ITEMIDLIST_RELATIVE **)v30);
      (*(void (__thiscall **)(_DWORD, struct _ITEMID_CHILD *))(*(_DWORD *)v48 + 8))(
        *(_DWORD *)(*(_DWORD *)v48 + 8),
        v48);
      if ( v8 < 0 )
        goto LABEL_55;
    }
    else if ( v34 && *v34 )
    {
      v23 = *this;
      v45 = *v18;
      (*((void (__thiscall **)(_DWORD, HDPA *, int, void **, unsigned int *))v23 + 9))(
        *((_DWORD *)v23 + 9),
        this,
        1,
        &v45,
        v34);
    }
  }
  return v8;
}

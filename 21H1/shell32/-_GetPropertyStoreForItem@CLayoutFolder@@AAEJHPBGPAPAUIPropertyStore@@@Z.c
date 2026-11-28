/*
 * XREFs of ?_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z @ 0x69B16096
 * Callers:
 *     ?_CreateItem@CLayoutFolder@@AAEJHPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B15525 (-_CreateItem@CLayoutFolder@@AAEJHPBGPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CLayoutFolder@@QAE@XZ @ 0x69B13149 (--0CLayoutFolder@@QAE@XZ.c)
 *     ?Release@CLayoutFolder@@UAGKXZ @ 0x69B14C20 (-Release@CLayoutFolder@@UAGKXZ.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69B14CA1 (-SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AAEJXZ @ 0x69B158B1 (-_EnsureOwnProperties@CLayoutFolder@@AAEJXZ.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AAEJPAV1@PAUIXMLDOMElement@@@Z @ 0x69B1633C (-_InitializeFromFolderAndDOM@CLayoutFolder@@AAEJPAV1@PAUIXMLDOMElement@@@Z.c)
 */

int __thiscall CLayoutFolder::_GetPropertyStoreForItem(
        HDPA *this,
        int i,
        const unsigned __int16 *i_4,
        struct IPropertyStore **a4)
{
  HRESULT v5; // eax
  int v6; // edi
  HANDLE ProcessHeap; // eax
  CLayoutFolder *v8; // eax
  CLayoutFolder *v9; // eax
  CLayoutFolder *v10; // ebx
  struct IXMLDOMElement **Ptr; // eax
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-44h]
  INT_PTR v15; // [esp-4h] [ebp-44h]
  void **v16; // [esp+4h] [ebp-3Ch]
  __int16 v18; // [esp+1Ch] [ebp-24h] BYREF
  _BYTE v19[4]; // [esp+20h] [ebp-20h] BYREF
  char *v20; // [esp+24h] [ebp-1Ch]
  void *ppv[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v22; // [esp+3Ch] [ebp-4h]

  if ( i_4 )
    v5 = SHGetPropertyStoreFromPropertyParsingName(
           (int)i_4,
           (const unsigned __int16 *)ppv,
           (const struct _GUID *)HIDWORD(v14),
           v16);
  else
    v5 = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( i < 0 )
    {
      v18 = 31;
      v20 = (char *)this + 1162;
      (*(void (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, __int16 *))(*(_DWORD *)ppv[0] + 24))(
        *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
        ppv[0],
        &PKEY_ItemNameDisplay,
        &v18);
      v18 = 31;
      v20 = (char *)this + 1682;
      (*(void (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, __int16 *))(*(_DWORD *)ppv[0] + 24))(
        *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
        ppv[0],
        &PKEY_InternalName,
        &v18);
      v18 = 31;
      v20 = (char *)this + 2202;
      (*(void (__thiscall **)(_DWORD, void *, const struct _tagpropertykey *, __int16 *))(*(_DWORD *)ppv[0] + 24))(
        *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
        ppv[0],
        &PKEY_IconPath,
        &v18);
    }
    else
    {
      LODWORD(v14) = 2764;
      ProcessHeap = GetProcessHeap();
      v8 = (CLayoutFolder *)HeapAlloc(ProcessHeap, 8u, v14);
      if ( !v8 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
        _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      v22 = 0;
      v9 = CLayoutFolder::CLayoutFolder(v8);
      v22 = -1;
      v10 = v9;
      if ( !v9 )
      {
        v6 = -2147024882;
LABEL_16:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv[0] + 8))(*(_DWORD *)(*(_DWORD *)ppv[0] + 8), ppv[0]);
        return v6;
      }
      LODWORD(v15) = i;
      Ptr = (struct IXMLDOMElement **)g_pfn_DPA_GetPtr(this[12], v15);
      v6 = CLayoutFolder::_InitializeFromFolderAndDOM(v10, (struct CLayoutFolder *)this, *Ptr);
      if ( v6 >= 0 )
      {
        v6 = CLayoutFolder::_EnsureOwnProperties(v10);
        if ( v6 >= 0 )
        {
          v18 = 31;
          v20 = (char *)v10 + 1162;
          (*(void (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, __int16 *))(*(_DWORD *)ppv[0] + 24))(
            *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
            ppv[0],
            &PKEY_ItemNameDisplay,
            &v18);
          v18 = 31;
          v20 = (char *)v10 + 1682;
          (*(void (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, __int16 *))(*(_DWORD *)ppv[0] + 24))(
            *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
            ppv[0],
            &PKEY_InternalName,
            &v18);
          v18 = 31;
          v20 = (char *)v10 + 2202;
          (*(void (__thiscall **)(_DWORD, void *, const struct _tagpropertykey *, __int16 *))(*(_DWORD *)ppv[0] + 24))(
            *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
            ppv[0],
            &PKEY_IconPath,
            &v18);
        }
      }
      CLayoutFolder::Release(v10);
    }
    if ( v6 >= 0 )
      v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IPropertyStore **))ppv[0])(
             **(_DWORD **)ppv[0],
             ppv[0],
             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a4);
    goto LABEL_16;
  }
  return v6;
}

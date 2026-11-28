/*
 * XREFs of ?_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2A8CC
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ??$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z @ 0x699484B0 (--$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     BindCtx_CreateWithObjectParam_9 @ 0x69C27DE3 (BindCtx_CreateWithObjectParam_9.c)
 *     ?CanFolderApplyItemFilter@@YGHPAUIShellFolder@@@Z @ 0x69C27F11 (-CanFolderApplyItemFilter@@YGHPAUIShellFolder@@@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellView@@@@QAEJABU_GUID@@PAPAX@Z @ 0x69C2A3F5 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellView@@@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@Z @ 0x69C2A589 (-_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2AA76 (-_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV-$CDSA.c)
 *     ?_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIEnumIDList@@PAU_GUID@@@Z @ 0x69C2B25D (-_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewState.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SGJKABU_GUID@@PAPAX@Z @ 0x69C2C408 (-s_CreateInstance@CGITCookieProvider@@SGJKABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CEnumTask::_EnumItemsFromFolder(int this, IUnknown *a2, int a3, HDSA *a4)
{
  int v5; // ecx
  HRESULT Enumerator; // edi
  int v7; // ecx
  BOOL v8; // eax
  int v9; // esi
  int v10; // ecx
  const struct _GUID *v12; // [esp+0h] [ebp-40h]
  struct IEnumIDList **v13; // [esp+0h] [ebp-40h]
  void **v14; // [esp+4h] [ebp-3Ch]
  struct _GUID *v15; // [esp+4h] [ebp-3Ch]
  uintptr_t v16; // [esp+14h] [ebp-2Ch] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-24h] BYREF
  IUnknown *punkSite; // [esp+20h] [ebp-20h] BYREF
  void *ppv; // [esp+24h] [ebp-1Ch] BYREF
  _DWORD v20[5]; // [esp+28h] [ebp-18h] BYREF

  Enumerator = CGITCookieProvider::s_CreateInstance(&ppv, v12, v14);
  if ( Enumerator >= 0 )
  {
    Enumerator = BindCtx_CreateWithObjectParam_9(v5, (int)ppv, (LPBC *)&v16 + 1);
    if ( Enumerator >= 0 )
    {
      Enumerator = _GetEnumerator(
                     *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 92),
                     (HWND)HIDWORD(v16),
                     0,
                     *(struct IBindCtx **)(this + 88),
                     *(struct IUnknown **)(this + 52),
                     *(struct IViewStateInfo **)(this + 80),
                     (struct IItemFilter *)&punk,
                     0,
                     v13,
                     v15);
      (*(void (__thiscall **)(_DWORD, _DWORD, HRESULT))(**(_DWORD **)(this + 140) + 12))(
        *(_DWORD *)(**(_DWORD **)(this + 140) + 12),
        *(_DWORD *)(this + 140),
        Enumerator);
      if ( !Enumerator )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v7,
            (const EVENT_DESCRIPTOR *)Shell32_DefView_Enumeration_Start,
            v7,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v20);
        CMarshalInterfaceOnce<IShellView>::Unmarshal(
          (CMarshaledInterface *)(this + 44),
          &_GUID_000214e3_0000_0000_c000_000000000046,
          (void **)&punkSite);
        IUnknown_SetSite(punk, punkSite);
        v8 = CanFolderApplyItemFilter(a2);
        LOBYTE(v9) = 0;
        Enumerator = CEnumTask::_EnumItemsToDPA((int)punk, __PAIR64__((unsigned int)a2, a3), !v8, (int)a4);
        IUnknown_SetSite(punk, 0);
        if ( Enumerator >= 0 )
          Enumerator = CEnumTask::_CalculateFolderType((CEnumTask *)this, a3, a4, a2);
        SafeRelease<IShellView>((CDefView **)&punkSite);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          if ( *a4 )
            v9 = *(_DWORD *)*a4;
          McTemplateU0q_EtwEventWriteTransfer(v10, (const EVENT_DESCRIPTOR *)Shell32_DefView_Enumeration_Stop, v9);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(v16) + 8))(
        *(_DWORD *)(*(_DWORD *)HIDWORD(v16) + 8),
        HIDWORD(v16));
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return Enumerator;
}

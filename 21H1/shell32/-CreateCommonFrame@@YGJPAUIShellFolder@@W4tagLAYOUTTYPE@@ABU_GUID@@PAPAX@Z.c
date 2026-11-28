/*
 * XREFs of ?CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z @ 0x698B5C91
 * Callers:
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x698B25B0 (-CreateViewObject@CControlPanelCategoryFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4CB5 (-GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutD.c)
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z @ 0x69B494F0 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetFrameLayoutDefinition@COtherUsersFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z @ 0x69B68EF0 (-GetFrameLayoutDefinition@COtherUsersFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CControlPanelFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BA9860 (-CreateViewObject@CControlPanelFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CCommonLayoutDefinition@@UAGKXZ @ 0x698B5DC0 (-Release@CCommonLayoutDefinition@@UAGKXZ.c)
 *     ?QueryInterface@CCommonLayoutDefinition@@UAGJABU_GUID@@PAPAX@Z @ 0x698B5DF0 (-QueryInterface@CCommonLayoutDefinition@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall CreateCommonFrame(int a1, int a2, IID *riid, void **a4)
{
  HRESULT v4; // esi
  int (__stdcall *v5)(CCommonLayoutDefinition *__hidden, IID *, void **); // esi
  int Interface; // eax
  unsigned int (__stdcall *v7)(CCommonLayoutDefinition *__hidden); // edi
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  *a4 = 0;
  v4 = SHCoCreateInstance(0, &CLSID_CommonLayoutDefinition, 0, &_GUID_d72ff553_ae8f_4dae_9ee8_833a9e025cb0, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, a2);
    if ( v4 >= 0 )
    {
      v5 = **(int (__stdcall ***)(CCommonLayoutDefinition *__hidden, IID *, void **))ppv;
      if ( v5 == CCommonLayoutDefinition::QueryInterface )
        Interface = CCommonLayoutDefinition::QueryInterface((CCommonLayoutDefinition *)ppv, riid, a4);
      else
        Interface = ((int (__thiscall *)(_DWORD, void *, IID *, void **))v5)(**(_DWORD **)ppv, ppv, riid, a4);
      v4 = Interface;
    }
    v7 = *(unsigned int (__stdcall **)(CCommonLayoutDefinition *__hidden))(*(_DWORD *)ppv + 8);
    if ( v7 == CCommonLayoutDefinition::Release )
      CCommonLayoutDefinition::Release((CCommonLayoutDefinition *)ppv);
    else
      ((void (__thiscall *)(_DWORD, void *))v7)(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}

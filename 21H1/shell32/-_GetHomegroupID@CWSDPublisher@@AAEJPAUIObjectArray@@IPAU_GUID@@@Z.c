/*
 * XREFs of ?_GetHomegroupID@CWSDPublisher@@AAEJPAUIObjectArray@@IPAU_GUID@@@Z @ 0x69B8E571
 * Callers:
 *     ?Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z @ 0x69B8D160 (-Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z @ 0x69B8E279 (-_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E (-_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV-$CSimplePointerArrayRelease@VCItem.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z @ 0x69B90867 (-_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CWSDPublisher::_GetHomegroupID(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        struct _GUID *a4)
{
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  *a4 = GUID_NULL;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, void **))a2->lpVtbl->GetAt)(
         a2->lpVtbl->GetAt,
         a2,
         a3,
         &_GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, struct _GUID *))(*(_DWORD *)v6 + 24))(
           *(_DWORD *)(*(_DWORD *)v6 + 24),
           v6,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}

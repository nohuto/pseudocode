/*
 * XREFs of ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698BB933
 * Callers:
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CGHPAUMODULEENTRY@@PAX@Z @ 0x698BB8C0 (-_ModuleEntryClearCB@CDUIViewFrame@@CGHPAUMODULEENTRY@@PAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@ElementWrapper@@UAGKXZ @ 0x698BBEB0 (-Release@ElementWrapper@@UAGKXZ.c)
 *     ?QueryInterface@ElementWrapper@@UAGJABU_GUID@@PAPAX@Z @ 0x698BBF00 (-QueryInterface@ElementWrapper@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SGPAUIUnknown@@PAVElement@DirectUI@@@Z @ 0x698BBF1D (-GetUnknownFromElement@CElementWithIUnknown@@SGPAUIUnknown@@PAVElement@DirectUI@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CDUIViewFrame::_InnerObjectDeepQueryInterface@<eax>(
        ElementWrapper *a1@<ecx>,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  int (__stdcall *v6)(ElementWrapper *__hidden, IID *, void **); // esi
  int v7; // eax
  struct IUnknown *UnknownFromElement; // eax
  unsigned int (__stdcall *v9)(ElementWrapper *__hidden); // edi
  struct DirectUI::Element *v10; // [esp+0h] [ebp-14h]
  unsigned int v11; // [esp+8h] [ebp-Ch] BYREF
  ElementWrapper *v12; // [esp+Ch] [ebp-8h] BYREF

  v4 = -2147024809;
  a2->__vftable = 0;
  if ( a1 )
  {
    v6 = **(int (__stdcall ***)(ElementWrapper *__hidden, IID *, void **))a1;
    v7 = v6 == ElementWrapper::QueryInterface
       ? ElementWrapper::QueryInterface(a1, &_GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5, (void **)&v12)
       : ((int (__thiscall *)(int (__stdcall *)(ElementWrapper *__hidden, IID *, void **), ElementWrapper *, GUID *, ElementWrapper **))v6)(
           v6,
           a1,
           &_GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5,
           &v12);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, ElementWrapper *, unsigned int *))(*(_DWORD *)v12 + 12))(
             *(_DWORD *)(*(_DWORD *)v12 + 12),
             v12,
             &v11);
      if ( v4 >= 0 )
      {
        UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v10);
        if ( UnknownFromElement )
          v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct IUnknown *))UnknownFromElement->QueryInterface)(
                 UnknownFromElement->QueryInterface,
                 UnknownFromElement,
                 &_GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
                 a2);
        else
          v4 = -2147467262;
      }
      v9 = *(unsigned int (__stdcall **)(ElementWrapper *__hidden))(*(_DWORD *)v12 + 8);
      if ( v9 == ElementWrapper::Release )
        ElementWrapper::Release(v12);
      else
        ((void (__thiscall *)(_DWORD, ElementWrapper *))v9)(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
  }
  return v4;
}

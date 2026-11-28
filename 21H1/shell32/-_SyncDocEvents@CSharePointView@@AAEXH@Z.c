/*
 * XREFs of ?_SyncDocEvents@CSharePointView@@AAEXH@Z @ 0x69C1EF3D
 * Callers:
 *     ?DestroyViewWindow@CSharePointView@@UAGJXZ @ 0x69C1CAF0 (-DestroyViewWindow@CSharePointView@@UAGJXZ.c)
 *     ?Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C1D020 (-Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@.c)
 *     ?_Navigate@CSharePointView@@AAEJPBG@Z @ 0x69C1E167 (-_Navigate@CSharePointView@@AAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDocument@CSharePointView@@AAEJABU_GUID@@PAPAX@Z @ 0x69C1DCA7 (-_GetDocument@CSharePointView@@AAEJABU_GUID@@PAPAX@Z.c)
 */

void __userpurge CSharePointView::_SyncDocEvents(struct _GUID *this@<ecx>, int a2@<esi>, BOOL fConnect)
{
  IUnknown *punkTarget; // [esp+Ch] [ebp-Ch] BYREF
  IUnknown *v5; // [esp+10h] [ebp-8h] BYREF

  if ( (this[109].Data1 != 0) != fConnect )
  {
    if ( CSharePointView::_GetDocument((CSharePointView *)this, this, (void **)&punkTarget) >= 0 )
    {
      ConnectToConnectionPoint(
        this != 0 ? (IUnknown *)&this->Data2 : 0,
        &DIID_HTMLDocumentEvents,
        fConnect,
        punkTarget,
        (DWORD *)&this[109].Data2,
        0);
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, IUnknown **, int))punkTarget->__vftable[36].QueryInterface)(
             punkTarget->__vftable[36].QueryInterface,
             punkTarget,
             &v5,
             a2) >= 0 )
      {
        if ( v5 )
        {
          ConnectToConnectionPoint(
            this != 0 ? (IUnknown *)&this->Data2 : 0,
            &DIID_HTMLWindowEvents,
            fConnect,
            v5,
            (DWORD *)this[109].Data4,
            0);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v5->Release)(v5->Release, v5);
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punkTarget->Release)(
        punkTarget->Release,
        punkTarget);
    }
    this[109].Data1 = fConnect;
  }
}

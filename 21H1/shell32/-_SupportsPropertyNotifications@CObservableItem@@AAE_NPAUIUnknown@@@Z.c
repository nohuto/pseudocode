/*
 * XREFs of ?_SupportsPropertyNotifications@CObservableItem@@AAE_NPAUIUnknown@@@Z @ 0x69BCE58F
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UAGJPAUHSTRING__@@@Z @ 0x69BCA340 (-NotifyPropertyChanged@CObservableItem@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CObservableItem::_SupportsPropertyNotifications(CObservableItem *this, struct IUnknown *a2)
{
  bool v2; // bl
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  HRESULT (__cdecl *v4)(IUnknown *__hidden, const IID *, void **); // esi
  int v6; // [esp+10h] [ebp-18h] BYREF
  int v7[4]; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  v2 = 1;
  if ( a2 )
  {
    v6 = 0;
    v8 = 0;
    QueryInterface = a2->QueryInterface;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v6);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))QueryInterface)(
           QueryInterface,
           a2,
           &_GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c,
           &v6) < 0 )
    {
      v7[0] = 0;
      LOBYTE(v8) = 1;
      v4 = a2->QueryInterface;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
      v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))v4)(
             v4,
             a2,
             &_GUID_9aba30e0_88c0_4a23_8431_47397e77143f,
             v7) >= 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v6);
  }
  return v2;
}

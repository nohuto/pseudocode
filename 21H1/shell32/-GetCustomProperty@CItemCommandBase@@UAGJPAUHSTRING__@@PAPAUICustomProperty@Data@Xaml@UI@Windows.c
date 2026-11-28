/*
 * XREFs of ?GetCustomProperty@CItemCommandBase@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69CF6050
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureObservableFactory@CItemCommandBase@@IAEJXZ @ 0x69CF61C4 (-_EnsureObservableFactory@CItemCommandBase@@IAEJXZ.c)
 */

int __stdcall CItemCommandBase::GetCustomProperty(
        CItemCommandBase *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  int v3; // esi
  int v5; // [esp+10h] [ebp-4h] BYREF

  *a3 = 0;
  v3 = CItemCommandBase::_EnsureObservableFactory((CItemCommandBase *)((char *)this - 32));
  if ( v3 >= 0 )
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v5);
    v3 = (*(int (__thiscall **)(_DWORD, char *, HSTRING, int *))(*((_DWORD *)this + 1) + 24))(
           *(_DWORD *)(*((_DWORD *)this + 1) + 24),
           (char *)this + 4,
           a2,
           &v5);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, _DWORD, HSTRING, int, char *, _DWORD, struct Windows::UI::Xaml::Data::ICustomProperty **))(**((_DWORD **)this + 15) + 24))(
             *(_DWORD *)(**((_DWORD **)this + 15) + 24),
             *((_DWORD *)this + 15),
             a2,
             v5,
             this != (CItemCommandBase *)32 ? (char *)this + 4 : 0,
             0,
             a3);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v5);
  }
  return v3;
}

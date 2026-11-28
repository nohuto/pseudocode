/*
 * XREFs of ??_GCSearchPaneBrokerWrapper@@EAEPAXI@Z @ 0x10359D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IUnknown_Close@@YGXPAUIUnknown@@@Z @ 0x10359E69 (-IUnknown_Close@@YGXPAUIUnknown@@@Z.c)
 */

CSearchPaneBrokerWrapper *__thiscall CSearchPaneBrokerWrapper::`scalar deleting destructor'(
        CSearchPaneBrokerWrapper *this,
        char a2)
{
  struct IUnknown *v4; // [esp+0h] [ebp-8h]

  *(_DWORD *)this = &CSearchPaneBrokerWrapper::`vftable'{for `ISearchControlBroker'};
  *((_DWORD *)this + 1) = &CSearchPaneBrokerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISearchControlBrokerLocal>'};
  IUnknown_Close(v4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

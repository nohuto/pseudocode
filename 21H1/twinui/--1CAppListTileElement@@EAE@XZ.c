/*
 * XREFs of ??1CAppListTileElement@@EAE@XZ @ 0x102B4843
 * Callers:
 *     ??_GCAppListTileElement@@EAEPAXI@Z @ 0x102B4980 (--_GCAppListTileElement@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101BCBC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102AFE10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlI_ea_102AFE10.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102B5580 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlI_ea_102B5580.c)
 */

void __thiscall CAppListTileElement::~CAppListTileElement(CAppListTileElement *this)
{
  _DWORD **v2; // ebx
  volatile signed __int32 *v3; // eax
  int v4; // ecx
  int v5; // eax
  volatile signed __int32 *v6; // eax

  *(_DWORD *)this = &CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
  *((_DWORD *)this + 66) = &CAppListTileElement::`vftable'{for `IBaseTileElement'};
  v2 = (_DWORD **)*((_DWORD *)this + 74);
  *((_DWORD *)this + 74) = 0;
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v2[4] + 8))(*(_DWORD *)(*v2[4] + 8), v2[4]);
    operator delete(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 73));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 72);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 71);
  v3 = (volatile signed __int32 *)*((_DWORD *)this + 70);
  if ( v3 )
  {
    *((_DWORD *)this + 70) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(v3);
  }
  v4 = *((_DWORD *)this + 69);
  if ( v4 )
  {
    *((_DWORD *)this + 69) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  v5 = *((_DWORD *)this + 68);
  if ( v5 )
  {
    *((_DWORD *)this + 68) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(v5);
  }
  v6 = (volatile signed __int32 *)*((_DWORD *)this + 67);
  if ( v6 )
  {
    *((_DWORD *)this + 67) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(v6);
  }
  CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>((CSafeElementProxy **)this);
}

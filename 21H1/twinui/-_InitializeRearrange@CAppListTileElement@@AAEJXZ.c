/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AAEJXZ @ 0x102B5991
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@VCMouseGestureProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x101E24D0 (--4-$ComPtr@VCMouseGestureProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QAEJPAUIGestureProvider@@@Z @ 0x102AF42E (-AddGestureProvider@CRearrangeBehavior@@QAEJPAUIGestureProvider@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102AFE10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlI_ea_102AFE10.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x102B4690 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCAppListTileRe.c)
 *     ??$Make@VCCrossSlideGestureProvider@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCrossSlideGestureProvider@@@12@XZ @ 0x102B46CC (--$Make@VCCrossSlideGestureProvider@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCCrossSlideGestur.c)
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x102B4706 (--$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCMouseGestureProvider@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102B5580 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlI_ea_102B5580.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QAEXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x102B63C8 (-SetDistanceThresholds@CCrossSlideGestureProvider@@QAEXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z.c)
 */

int __thiscall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  CCrossSlideGestureProvider **v2; // eax
  CCrossSlideGestureProvider *v3; // ecx
  volatile signed __int32 *v4; // eax
  int v5; // eax
  int result; // eax
  unsigned int *v7; // ebx
  char *v8; // eax
  CCrossSlideGestureProvider *v9; // ecx
  volatile signed __int32 **v10; // eax
  volatile signed __int32 *v11; // ecx
  volatile signed __int32 *v12; // eax
  CRearrangeBehavior *v13; // ecx
  volatile signed __int32 *v14; // [esp-4h] [ebp-1Ch]
  volatile signed __int32 *v15; // [esp-4h] [ebp-1Ch]
  char v16; // [esp+Ch] [ebp-Ch] BYREF
  char v17; // [esp+10h] [ebp-8h] BYREF
  CCrossSlideGestureProvider *v18; // [esp+14h] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make<CCrossSlideGestureProvider,>(&v18);
  v3 = 0;
  if ( &v17 != (char *)v2 )
  {
    v3 = *v2;
    *v2 = 0;
  }
  v4 = (volatile signed __int32 *)*((_DWORD *)this + 68);
  *((_DWORD *)this + 68) = v3;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(v4);
  if ( v18 )
  {
    v14 = (volatile signed __int32 *)v18;
    v18 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(v14);
  }
  v5 = *((_DWORD *)this + 68);
  if ( !v5 )
    return -2147024882;
  *(_DWORD *)(v5 + 224) = 1;
  ((void (__thiscall *)(_DWORD))CCrossSlideGestureProvider::SetDistanceThresholds)(*((_DWORD *)this + 68));
  *(_DWORD *)(*((_DWORD *)this + 68) + 220) = 3500;
  result = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 68));
  if ( result < 0 )
    return result;
  v7 = (unsigned int *)((char *)this + 276);
  v8 = (char *)Microsoft::WRL::Details::Make<CMouseGestureProvider,>(&v18);
  Microsoft::WRL::ComPtr<CMouseGestureProvider>::operator=((int *)this + 69, v8);
  v9 = v18;
  if ( v18 )
  {
    v18 = 0;
    (*(void (__thiscall **)(_DWORD, CCrossSlideGestureProvider *))(*(_DWORD *)v9 + 8))(
      *(_DWORD *)(*(_DWORD *)v9 + 8),
      v9);
  }
  if ( !*v7 )
    return -2147024882;
  DirectUI::Element::AddBehavior(this, (struct IDuiBehavior *)(*v7 + 4));
  v10 = Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>((volatile signed __int32 **)&v18);
  v11 = 0;
  if ( &v16 != (char *)v10 )
  {
    v11 = *v10;
    *v10 = 0;
  }
  v12 = (volatile signed __int32 *)*((_DWORD *)this + 70);
  *((_DWORD *)this + 70) = v11;
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(v12);
  if ( v18 )
  {
    v15 = (volatile signed __int32 *)v18;
    v18 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(v15);
  }
  v13 = (CRearrangeBehavior *)*((_DWORD *)this + 70);
  if ( !v13 )
    return -2147024882;
  CRearrangeBehavior::AddGestureProvider(
    v13,
    v7,
    *((_DWORD *)this + 68) != 0 ? (struct IGestureProvider *)(*((_DWORD *)this + 68) + 16) : 0);
  CRearrangeBehavior::AddGestureProvider(*((CRearrangeBehavior **)this + 70), v7, (struct IGestureProvider *)*v7);
  return DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 70));
}

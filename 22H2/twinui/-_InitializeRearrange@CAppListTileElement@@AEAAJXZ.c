/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x18000BA9C
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18000A7CC (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x18000BC64 (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x18000BCE8 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRe.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x18000BD44 (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x18000C090 (--$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@.c)
 *     ??0CCrossSlideGestureProvider@@QEAA@XZ @ 0x18000C0E8 (--0CCrossSlideGestureProvider@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorI.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800186B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1800186B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  CCrossSlideGestureProvider *v2; // rax
  CCrossSlideGestureProvider *v3; // rdx
  __int64 v4; // rcx
  int result; // eax
  char *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  char *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  CRearrangeBehavior *v14; // rcx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  char v16; // [rsp+48h] [rbp+10h] BYREF

  v2 = (CCrossSlideGestureProvider *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = CCrossSlideGestureProvider::CCrossSlideGestureProvider(v2);
  v4 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = v3;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release();
    v3 = (CCrossSlideGestureProvider *)*((_QWORD *)this + 50);
  }
  if ( !v3 )
    return -2147024882;
  *((_DWORD *)v3 + 84) = 1;
  CCrossSlideGestureProvider::SetDistanceThresholds(*((_QWORD *)this + 50));
  *(_DWORD *)(*((_QWORD *)this + 50) + 332LL) = 3500;
  result = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 50));
  if ( result < 0 )
    return result;
  v6 = (char *)Microsoft::WRL::Details::Make<CMouseGestureProvider,>(&v15);
  v7 = 0LL;
  if ( &v16 != v6 )
  {
    v7 = *(_QWORD *)v6;
    *(_QWORD *)v6 = 0LL;
  }
  v8 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = v7;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = *((_QWORD *)this + 51);
  if ( !v10 )
    return -2147024882;
  DirectUI::Element::AddBehavior(this, (struct IDuiBehavior *)(v10 + 8));
  v11 = (char *)Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>(&v15);
  v12 = 0LL;
  if ( &v16 != v11 )
  {
    v12 = *(_QWORD *)v11;
    *(_QWORD *)v11 = 0LL;
  }
  v13 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v12;
  if ( v13 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release();
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release();
  }
  v14 = (CRearrangeBehavior *)*((_QWORD *)this + 52);
  if ( !v14 )
    return -2147024882;
  CRearrangeBehavior::AddGestureProvider(
    v14,
    (struct IGestureProvider *)((*((_QWORD *)this + 50) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 50) >> 64)));
  CRearrangeBehavior::AddGestureProvider(*((CRearrangeBehavior **)this + 52), *((struct IGestureProvider **)this + 51));
  return DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 52));
}

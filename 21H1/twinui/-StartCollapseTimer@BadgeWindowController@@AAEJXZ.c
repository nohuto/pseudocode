/*
 * XREFs of ?StartCollapseTimer@BadgeWindowController@@AAEJXZ @ 0x1023E54A
 * Callers:
 *     ?OnDragEnd@BadgeWindowController@@UAGJABUCRect@Geometry@@@Z @ 0x1023D7A0 (-OnDragEnd@BadgeWindowController@@UAGJABUCRect@Geometry@@@Z.c)
 *     ?OnInvoked@BadgeWindowController@@UAGJXZ @ 0x1023D980 (-OnInvoked@BadgeWindowController@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101E9710 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTime.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A3F (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWin.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_48d23fc479b3d0f7c092b403a2b945c0__&_ @ 0x1023C212 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_48d23fc479b3d0f7c092b403a2b945c0__-_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1023E1F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBad_ea_1023E1F0.c)
 */

void *__thiscall BadgeWindowController::StartCollapseTimer(BadgeWindowController *this)
{
  DWORD v2; // edi
  int v3; // ecx
  void *v4; // eax
  void *v5; // esi
  volatile signed __int32 *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-68h]
  const char *v9; // [esp+4h] [ebp-64h]
  int v10; // [esp+8h] [ebp-60h]
  _DWORD v11[5]; // [esp+10h] [ebp-58h] BYREF
  int v12; // [esp+24h] [ebp-44h] BYREF
  int v13[2]; // [esp+28h] [ebp-40h] BYREF
  BadgeWindowController *v14; // [esp+30h] [ebp-38h]
  DWORD TickCount; // [esp+34h] [ebp-34h]
  int v16; // [esp+38h] [ebp-30h]
  int v17; // [esp+3Ch] [ebp-2Ch]
  int v18; // [esp+40h] [ebp-28h] BYREF
  int v19; // [esp+44h] [ebp-24h] BYREF
  _DWORD v20[7]; // [esp+48h] [ebp-20h] BYREF
  int v21; // [esp+64h] [ebp-4h]
  int retaddr; // [esp+6Ch] [ebp+4h]

  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**((_DWORD **)this + 4) + 44))(
    *(_DWORD *)(**((_DWORD **)this + 4) + 44),
    *((_DWORD *)this + 4),
    v20);
  v17 = *((_DWORD *)this + 4);
  v18 = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v18);
  v21 = 0;
  v14 = this;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::InternalAddRef((volatile signed __int32 *)this);
  LOBYTE(v21) = 1;
  v16 = *((_DWORD *)this + 5);
  v19 = v16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v19);
  LOBYTE(v21) = 2;
  TickCount = GetTickCount();
  v11[0] = this;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::AddRef((int)this);
  v11[1] = v20[0];
  v11[2] = v20[1];
  v11[3] = v20[2];
  v11[4] = v20[3];
  v12 = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
  v13[0] = v16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v13);
  v2 = TickCount;
  v13[1] = TickCount;
  LOBYTE(v21) = 3;
  v4 = (void *)Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_48d23fc479b3d0f7c092b403a2b945c0____(
                 v3,
                 258,
                 *((_DWORD *)this + 9),
                 v3,
                 v3,
                 (int)v11);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    *((_DWORD *)this + 10) = v2;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      822,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v4,
      v8,
      v9,
      v10);
  }
  LOBYTE(v21) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v6 = (volatile signed __int32 *)v11[0];
  if ( v11[0] )
  {
    v11[0] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(v6);
  }
  LOBYTE(v21) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  LOBYTE(v21) = 0;
  v14 = 0;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release((volatile signed __int32 *)this);
  v21 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v5;
}

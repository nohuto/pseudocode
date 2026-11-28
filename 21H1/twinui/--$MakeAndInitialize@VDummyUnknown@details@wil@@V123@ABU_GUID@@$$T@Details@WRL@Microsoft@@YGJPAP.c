/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAPAVDummyUnknown@details@wil@@ABU_GUID@@$$QA$$T@Z @ 0x103CFF78
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x103D0608 (-SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPosit.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A3F (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWin.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPersist@@UIOleWindow@@@WRL@Microsoft@@QAE@XZ @ 0x103CFFF4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPersist@@UIOleWindow@@@WRL@Microsoft.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        int *a1,
        _DWORD *a2,
        int *a3)
{
  int v3; // ebx
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // ecx
  int v9; // [esp+Ch] [ebp-8h]

  v3 = 0;
  *a1 = 0;
  v4 = operator new(0x24u);
  v5 = v4;
  v9 = (int)v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IOleWindow>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IOleWindow>(v4);
  *v5 = &wil::details::DummyUnknown::`vftable'{for `IPersist'};
  v5[1] = &wil::details::DummyUnknown::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOleWindow>'};
  v6 = *a3;
  v5[4] = *a2;
  v5[5] = a2[1];
  v5[6] = a2[2];
  v5[7] = a2[3];
  *(_DWORD *)(v9 + 32) = v6;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::InternalAddRef((volatile signed __int32 *)v9);
  *a1 = v9;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Release(v9);
  return v3;
}

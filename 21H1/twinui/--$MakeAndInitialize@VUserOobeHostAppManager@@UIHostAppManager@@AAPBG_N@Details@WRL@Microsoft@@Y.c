/*
 * XREFs of ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AAPBG_N@Details@WRL@Microsoft@@YGJPAPAUIHostAppManager@@AAPBG$$QA_N@Z @ 0x103F4984
 * Callers:
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YGJPBG@Z @ 0x103F6100 (-LaunchCloudExperienceHostForNthUserScenario@@YGJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@123@ABU_GUID@@PAPAX@Z @ 0x103F45C9 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXH_ea_103F45C9.c)
 *     ??0UserOobeHostAppManager@@QAE@XZ @ 0x103F4FD6 (--0UserOobeHostAppManager@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x103F6510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHH_ea_103F6510.c)
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QAEJPBG_N@Z @ 0x103F6769 (-RuntimeClassInitialize@UserOobeHostAppManager@@QAEJPBG_N@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<UserOobeHostAppManager,IHostAppManager,unsigned short const * &,bool>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        bool *a3)
{
  UserOobeHostAppManager *v5; // eax
  int v6; // edi
  UserOobeHostAppManager *v7; // esi

  *a1 = 0;
  v5 = (UserOobeHostAppManager *)operator new(0x60u);
  if ( !v5 )
    return -2147024882;
  v7 = UserOobeHostAppManager::UserOobeHostAppManager(v5);
  v6 = UserOobeHostAppManager::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase,IOOBEExperienceNotification>>(
           (int)v7,
           &_GUID_d97aa0f7_e791_41ed_8e33_f536c7f7e881,
           a1);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase,IOOBEExperienceNotification>::Release(v7);
  return v6;
}

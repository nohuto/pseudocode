/*
 * XREFs of ??$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10241C6E
 * Callers:
 *     _TestExperienceManager_CreateInstance@8 @ 0x10242260 (_TestExperienceManager_CreateInstance@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x10241BA0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceM.c)
 *     ??0CTestExperienceManager@@QAE@XZ @ 0x10241D4A (--0CTestExperienceManager@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSessionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10242110 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSessionNoti.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1024217B (-RuntimeClassInitialize@CTestExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTestExperienceManager,IInspectable,IServiceProvider * &>(
        _DWORD *a1,
        struct IServiceProvider **a2)
{
  CTestExperienceManager *v4; // eax
  int v5; // edi
  CTestExperienceManager *v6; // esi

  *a1 = 0;
  v4 = (CTestExperienceManager *)operator new(0xD0u);
  if ( !v4 )
    return -2147024882;
  v6 = CTestExperienceManager::CTestExperienceManager(v4);
  v5 = CTestExperienceManager::RuntimeClassInitialize(v6, *a2);
  if ( v5 >= 0 )
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
           (int)v6,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioSessionNotification,Microsoft::WRL::FtmBase>::Release(v6);
  return v5;
}

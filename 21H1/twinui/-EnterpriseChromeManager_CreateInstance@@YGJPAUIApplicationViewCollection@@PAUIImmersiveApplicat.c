/*
 * XREFs of ?EnterpriseChromeManager_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@ABU_GUID@@PAPAX@Z @ 0x1023A416
 * Callers:
 *     ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CGJPAUINIT_THREAD_DATA@1@@Z @ 0x10239AE3 (-s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CGJPAUINIT_THREAD_DATA@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIRawTouchProcessor@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FCA60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_100FCA60.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@123@ABU_GUID@@PAPAX@Z @ 0x10239D3D (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChro.c)
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YGJPAPAVEnterpriseChromeManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Z @ 0x10239DA0 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersi.c)
 */

void *__userpurge EnterpriseChromeManager_CreateInstance@<eax>(
        struct IImmersiveApplicationNotificationService *a1@<edx>,
        struct IApplicationViewCollection *a2@<ecx>,
        struct IApplicationViewCollection *a3,
        struct IImmersiveApplicationNotificationService *a4,
        const struct _GUID *a5,
        void **a6)
{
  void *v6; // esi
  int v7; // edx
  EnterpriseChromeManager *v9; // [esp-4h] [ebp-2Ch]
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  struct IApplicationViewCollection *v13; // [esp+10h] [ebp-18h] BYREF
  struct IImmersiveApplicationNotificationService *v14; // [esp+14h] [ebp-14h] BYREF
  EnterpriseChromeManager *v15[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v14 = a1;
  v13 = a2;
  v15[0] = 0;
  *(_DWORD *)a4 = 0;
  v15[3] = 0;
  v6 = (void *)Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeManager,EnterpriseChromeManager,IApplicationViewCollection * &,IImmersiveApplicationNotificationService * &>(
                 v15,
                 &v13,
                 &v14);
  if ( (int)v6 >= 0 )
  {
    v6 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>>(
                   (int)v15[0],
                   &_GUID_4ea5c164_584a_4ba9_b420_86aa52d1c92f,
                   a4);
    if ( (int)v6 >= 0 )
      goto LABEL_6;
    v7 = 297;
  }
  else
  {
    v7 = 296;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    v6,
    v10,
    v11,
    v12);
LABEL_6:
  if ( v15[0] )
  {
    v9 = v15[0];
    v15[0] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::Release((int)v9);
  }
  return v6;
}

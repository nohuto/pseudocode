/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SGJPBGPAUHSTRING__@@ABU_GUID@@PAPAX@Z @ 0x103DB326
 * Callers:
 *     ?_Initialize@CExtensionList@@AAEJPBG0@Z @ 0x103DCDB0 (-_Initialize@CExtensionList@@AAEJPBG0@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10231B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateM.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@123@ABU_GUID@@PAPAX@Z @ 0x103D9BD0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionState.c)
 *     ??$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x103D9E1B (--$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCExtensionStateManage.c)
 *     ?_Initialize@CExtensionStateManager@@AAEJPBGPAUHSTRING__@@@Z @ 0x103DD0EB (-_Initialize@CExtensionStateManager@@AAEJPBGPAUHSTRING__@@@Z.c)
 */

int __userpurge CExtensionStateManager::CreateInstance@<eax>(
        HSTRING a1@<edx>,
        const unsigned __int16 *a2,
        HSTRING a3,
        const struct _GUID *a4,
        void **a5)
{
  const unsigned __int16 *v6; // ecx
  CExtensionStateManager *v7; // esi
  int v8; // edi
  CExtensionStateManager *v10; // [esp+Ch] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  Microsoft::WRL::Details::Make<CExtensionStateManager,>((volatile signed __int32 **)&v10);
  v7 = v10;
  if ( !v10 )
    return -2147024882;
  v8 = CExtensionStateManager::_Initialize(v10, v6, a1);
  if ( v8 >= 0 )
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>>(
           (int)v7,
           &_GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae,
           a3);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::Release((volatile signed __int32 *)v7);
  return v8;
}

/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJPAPAUIWeakReference@@@Z @ 0x100F7E00
 * Callers:
 *     ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YGJPAVHostedApplicationExperienceManager@@PAVWeakRef@01@@Z @ 0x100F7D62 (--$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YGJPAVHostedApplicationExperience.c)
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z @ 0x100F7EBA (-CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1019B650 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB72 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::GetWeakReference(
        int a1,
        _DWORD *a2)
{
  _DWORD *v2; // esi
  int WeakReference; // eax
  unsigned int v5; // edx
  signed __int32 v6; // ebx
  signed __int32 v7; // ecx
  signed __int32 v8; // eax
  Microsoft::WRL::Details *v9; // [esp+0h] [ebp-18h]
  struct IUnknown *v10; // [esp+4h] [ebp-14h]
  unsigned int v11; // [esp+Ch] [ebp-Ch]
  volatile signed __int32 *v12; // [esp+10h] [ebp-8h]
  signed __int32 v13; // [esp+14h] [ebp-4h]

  v12 = (volatile signed __int32 *)(a1 + 40);
  v13 = *(_DWORD *)(a1 + 40);
  *a2 = 0;
  if ( v13 >= 0 )
  {
    WeakReference = (int)Microsoft::WRL::Details::CreateWeakReference(v9, v10);
    v2 = (_DWORD *)WeakReference;
    if ( !WeakReference )
      return -2147024882;
    *(_DWORD *)(WeakReference + 12) = v13;
    v5 = (WeakReference >> 1) | 0x80000000;
    v11 = v5;
    v6 = _InterlockedCompareExchange(v12, v5, v13);
    if ( v6 != v13 )
    {
      while ( v6 >= 0 )
      {
        v7 = v6;
        v2[3] = v6;
        v8 = _InterlockedCompareExchange(v12, v5, v6);
        v5 = v11;
        v6 = v8;
        if ( v8 == v7 )
          goto LABEL_10;
      }
      *v2 = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
      v2[3] = -1073741823;
      v2[2] = -1073741823;
      operator delete(v2);
      v2 = (_DWORD *)(2 * v6);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::AddRef(2 * v6);
    }
  }
  else
  {
    v2 = (_DWORD *)(2 * v13);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef(2 * v13);
  }
LABEL_10:
  *a2 = v2;
  return 0;
}

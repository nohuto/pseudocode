/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UAGJPAPAUIWeakReference@@@Z @ 0x10139DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z @ 0x100F7EBA (-CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012AC16 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ??_GWeakReferenceImpl@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x1019DF00 (--_GWeakReferenceImpl@Details@WRL@Microsoft@@UAEPAXI@Z.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::GetWeakReference(
        int a1,
        int *a2)
{
  signed __int32 v2; // esi
  int v3; // esi
  struct Microsoft::WRL::Details::WeakReferenceImpl *WeakReference; // eax
  Microsoft::WRL::Details::WeakReferenceImpl *v6; // edi
  unsigned int v7; // edx
  signed __int32 v8; // eax
  signed __int32 v9; // ecx
  unsigned int v10; // [esp+8h] [ebp-Ch]
  signed __int32 v11; // [esp+Ch] [ebp-8h]
  volatile signed __int32 *v12; // [esp+10h] [ebp-4h]

  v2 = *(_DWORD *)(a1 + 40);
  *a2 = 0;
  v12 = (volatile signed __int32 *)(a1 + 40);
  if ( v2 >= 0 )
  {
    WeakReference = Microsoft::WRL::Details::CreateWeakReference((void *)(a1 - 4));
    v6 = WeakReference;
    if ( WeakReference )
    {
      v7 = ((int)WeakReference >> 1) | 0x80000000;
      *((_DWORD *)WeakReference + 3) = v2;
      v10 = v7;
      v8 = _InterlockedCompareExchange(v12, v7, v2);
      v11 = v8;
      if ( v8 == v2 )
      {
LABEL_8:
        *a2 = (int)v6;
      }
      else
      {
        while ( v8 >= 0 )
        {
          v9 = v8;
          *((_DWORD *)v6 + 3) = v8;
          v8 = _InterlockedCompareExchange(v12, v7, v8);
          v7 = v10;
          v11 = v8;
          if ( v8 == v9 )
            goto LABEL_8;
        }
        Microsoft::WRL::Details::WeakReferenceImpl::`scalar deleting destructor'(v6, 1u);
        Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(2 * v11 + 8));
        *a2 = 2 * v11;
      }
      return 0;
    }
    else
    {
      return -2147024882;
    }
  }
  else
  {
    v3 = 2 * v2;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(v3 + 8));
    *a2 = v3;
    return 0;
  }
}

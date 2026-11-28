/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVRemoteAppImmersiveIconBroker@@@Z @ 0x10348D71
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10348FB0 (-CreateInstance@RemoteAppBrokerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QAEJXZ @ 0x10349344 (-RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>(
        RemoteAppImmersiveIconBroker **this)
{
  IRudeWindowManagerEvents *v2; // eax
  RemoteAppImmersiveIconBroker *v3; // esi
  int v4; // edi
  int v5; // ecx
  RemoteAppImmersiveIconBroker *v7; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0x14u);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(v2);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppImmersiveIconBroker>::`vftable';
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *(_DWORD *)v3 = &RemoteAppImmersiveIconBroker::`vftable';
  v7 = v3;
  v4 = RemoteAppImmersiveIconBroker::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, RemoteAppImmersiveIconBroker *))(*(_DWORD *)v3 + 4))(
      *(_DWORD *)(*(_DWORD *)v3 + 4),
      v3);
    *this = v3;
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v4;
}

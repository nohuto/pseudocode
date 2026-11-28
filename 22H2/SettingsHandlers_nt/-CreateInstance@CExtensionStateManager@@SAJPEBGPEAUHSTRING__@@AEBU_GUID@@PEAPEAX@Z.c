/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C8C9C
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801CB138 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputDeviceWatcherOwner@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059B50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputDeviceWatc.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x1801C94E0 (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CD9D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801CD9D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const unsigned __int16 *a1,
        HSTRING a2,
        const struct _GUID *a3,
        void **a4)
{
  CExtensionStateManager *v4; // rdi
  volatile signed __int32 *v7; // rax
  const unsigned __int16 *v8; // rdx
  volatile signed __int32 *v9; // rsi
  volatile signed __int32 *v10; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v11; // rcx
  signed int Interface; // ebx

  *a4 = 0LL;
  v4 = 0LL;
  v7 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  v10 = v7;
  if ( v7 )
  {
    v11 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v7 + 3) = 1;
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionStateManager>::`vftable';
    if ( v11 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v11 + 8LL))(v11);
    *((_QWORD *)v10 + 2) = 0LL;
    *(_QWORD *)v10 = &CExtensionStateManager::`vftable';
    v9 = v10;
    v4 = (CExtensionStateManager *)v10;
  }
  Interface = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    Interface = CExtensionStateManager::_Initialize(v4, v8, a2);
    if ( Interface >= 0 )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::QueryInterface(
                    v4,
                    &GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae,
                    a4);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputDeviceWatcherOwner>::Release(v9);
  }
  return (unsigned int)Interface;
}

/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PAUIPrivilegedPresentationOperations@@PAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YGJPAPAVRemoteAppPrivilegedOperationBroker@@$$QAPAUIPrivilegedPresentationOperations@@$$QAPAUIPrivilegedArrangementOperations@@@Z @ 0x10348DFA
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10348FB0 (-CreateInstance@RemoteAppBrokerFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QAEJPAUIPrivilegedPresentationOperations@@PAUIPrivilegedArrangementOperations@@@Z @ 0x1034919B (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QAEJPAUIPrivilegedPresentationOperat.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedArrangementOperations *>(
        IRudeWindowManagerEvents **a1,
        struct IPrivilegedPresentationOperations **a2,
        struct IPrivilegedArrangementOperations **a3)
{
  IRudeWindowManagerEvents *v4; // eax
  IRudeWindowManagerEvents *v5; // esi
  int v6; // edi
  int v7; // ecx
  struct IPrivilegedArrangementOperations *v9; // [esp-4h] [ebp-18h]
  IRudeWindowManagerEvents *v10; // [esp+Ch] [ebp-8h] BYREF
  struct IPrivilegedPresentationOperations **v11; // [esp+10h] [ebp-4h]

  v11 = a2;
  *a1 = 0;
  v4 = (IRudeWindowManagerEvents *)operator new(0x14u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(v4);
  v7 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppPrivilegedOperationBroker>::`vftable';
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
  *(_DWORD *)v5 = &RemoteAppPrivilegedOperationBroker::`vftable';
  *((_DWORD *)v5 + 3) = 0;
  *((_DWORD *)v5 + 4) = 0;
  v9 = *a3;
  v10 = v5;
  v6 = RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(v5, *v11, v9);
  if ( v6 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, IRudeWindowManagerEvents *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
    *a1 = v5;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v6;
}

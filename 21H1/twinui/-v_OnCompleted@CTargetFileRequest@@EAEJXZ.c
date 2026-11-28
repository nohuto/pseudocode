/*
 * XREFs of ?v_OnCompleted@CTargetFileRequest@@EAEJXZ @ 0x1031D200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1030FA06 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x10318115 (BindCtx_CreateWithObjectParam_0.c)
 */

int __thiscall CTargetFileRequest::v_OnCompleted(CTargetFileRequest *this)
{
  int v2; // ebx
  LPBC v3; // esi
  int v4; // ecx
  int v5; // eax
  _BYTE v7[16]; // [esp+10h] [ebp-3Ch] BYREF
  _BYTE v8[12]; // [esp+20h] [ebp-2Ch] BYREF
  int v9; // [esp+2Ch] [ebp-20h]
  int v10; // [esp+34h] [ebp-18h] BYREF
  LPBC v11; // [esp+38h] [ebp-14h] BYREF
  CDummyUnknown *v12[3]; // [esp+3Ch] [ebp-10h] BYREF
  int v13; // [esp+48h] [ebp-4h]

  v10 = 0;
  v13 = 0;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CTargetFileRequest *)((char *)this + 24),
         &v10);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v11 = 0;
    LOBYTE(v13) = 1;
    if ( *((_DWORD *)this + 55) )
    {
      v12[0] = 0;
      LOBYTE(v13) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v12);
      if ( (int)CStorageItem_GetValidatedStorageItem(*((_DWORD *)this + 55), *((_DWORD *)this + 54), v12) >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
        BindCtx_CreateWithObjectParam_0(v4, v12[0], &v11);
        v3 = v11;
      }
      LOBYTE(v13) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v12);
    }
    v5 = (*(int (__thiscall **)(_DWORD, int, LPBC))(*(_DWORD *)v10 + 60))(*(_DWORD *)(*(_DWORD *)v10 + 60), v10, v3);
    LOBYTE(v13) = 0;
    v2 = v5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 28),
    (wil::details::StoredCallContextInfo *)v7);
  LOBYTE(v13) = 3;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)this + 28,
    v2);
  LOBYTE(v13) = 4;
  if ( v9 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v7);
  v13 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v2;
}

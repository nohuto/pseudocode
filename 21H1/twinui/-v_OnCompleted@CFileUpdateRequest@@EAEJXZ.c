/*
 * XREFs of ?v_OnCompleted@CFileUpdateRequest@@EAEJXZ @ 0x1031F900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x10318115 (BindCtx_CreateWithObjectParam_0.c)
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AAGJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x1031F167 (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AAGJPAPAUIStorageItem@Storage@Windows@@@Z.c)
 */

int __thiscall CFileUpdateRequest::v_OnCompleted(CFileUpdateRequest *this)
{
  int v2; // edi
  LPBC v3; // esi
  char *v4; // ebx
  int v5; // ecx
  HRESULT v6; // eax
  int v8; // [esp+10h] [ebp-18h] BYREF
  LPBC v9; // [esp+14h] [ebp-14h] BYREF
  CDummyUnknown *v10[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_CachedFileUpdater_FileUpdateRequest_Stop,
      *((_DWORD *)this + 10));
  v8 = 0;
  v11 = 0;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CFileUpdateRequest *)((char *)this + 24),
         &v8);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v9 = 0;
    v10[0] = 0;
    LOBYTE(v11) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
    v4 = (char *)this - 12;
    if ( CFileUpdateRequest::_GetValidatedUpdatedFile((int)v4, v10) >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
      v6 = BindCtx_CreateWithObjectParam_0(v5, v10[0], &v9);
      v3 = v9;
      v2 = v6;
    }
    if ( v2 >= 0 )
      v2 = (*(int (__thiscall **)(_DWORD, int, char *, LPBC))(*(_DWORD *)v8 + 64))(
             *(_DWORD *)(*(_DWORD *)v8 + 64),
             v8,
             v4,
             v3);
    LOBYTE(v11) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
    LOBYTE(v11) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  }
  v11 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v2;
}

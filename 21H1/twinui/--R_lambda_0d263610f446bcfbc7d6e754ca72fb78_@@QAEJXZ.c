/*
 * XREFs of ??R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ @ 0x101E624E
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x101E6E00 (-Run@-$CTaskWrapper@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101E4189 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@@Z @ 0x101E5CDC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLa.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x103D002B (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x103D0056 (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9 (-Execute@CExecuteItem@@QAEJXZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QAEJKPBG@Z @ 0x103D04CC (-SetAssociationOverride@CExecuteItem@@QAEJKPBG@Z.c)
 */

int __thiscall _lambda_0d263610f446bcfbc7d6e754ca72fb78_::operator()(int this)
{
  int v2; // ebx
  _DWORD *v3; // edi
  const unsigned __int16 *v4; // ecx
  _DWORD **v5; // esi
  unsigned int v7; // [esp+0h] [ebp-FCh]
  const char *v8; // [esp+4h] [ebp-F8h]
  int v9; // [esp+8h] [ebp-F4h]
  _BYTE v10[16]; // [esp+10h] [ebp-ECh] BYREF
  _BYTE v11[12]; // [esp+20h] [ebp-DCh] BYREF
  int v12; // [esp+2Ch] [ebp-D0h]
  void *v13; // [esp+34h] [ebp-C8h]
  void *v14; // [esp+38h] [ebp-C4h]
  void *v15; // [esp+3Ch] [ebp-C0h]
  void *v16; // [esp+40h] [ebp-BCh]
  int v17; // [esp+44h] [ebp-B8h] BYREF
  IShellItem *psi; // [esp+48h] [ebp-B4h] BYREF
  _DWORD *v19; // [esp+4Ch] [ebp-B0h] BYREF
  _BYTE v20[132]; // [esp+50h] [ebp-ACh] BYREF
  int v21[9]; // [esp+D4h] [ebp-28h] BYREF
  int v22; // [esp+F8h] [ebp-4h]
  void *retaddr; // [esp+100h] [ebp+4h]

  v2 = this + 4;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 4),
    (wil::details::StoredCallContextInfo *)v10);
  v3 = 0;
  v22 = 2;
  psi = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&psi);
  v16 = (void *)CMarshaledInterface::_Unmarshal(
                  (CMarshaledInterface::CMarshalStream **)this,
                  &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&psi,
                  0);
  if ( (int)v16 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
      v16,
      v7,
      v8,
      v9);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        CExecuteItem::CExecuteItem((CExecuteItem *)v20, psi);
        LOBYTE(v22) = 3;
        v15 = (void *)CExecuteItem::SetAssociationOverride((CExecuteItem *)v20, (unsigned int)v4, v4);
        if ( (int)v15 >= 0 )
          break;
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
          v15,
          v7,
          v8,
          v9);
      }
      v19 = v3;
      LOBYTE(v22) = 4;
      v17 = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
      v14 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                      &v19,
                      &v17);
      if ( (int)v14 >= 0 )
        break;
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        v14,
        v7,
        v8,
        v9);
    }
    v5 = v19 != 0 ? (_DWORD **)(v19 + 5) : 0;
    SafeRelease<IImageList2>(v21);
    if ( v5 )
    {
      v3 = *v5;
      ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v5)(
        **v5,
        v5,
        &_GUID_00000000_0000_0000_c000_000000000046,
        v21);
    }
    v13 = (void *)CExecuteItem::Execute((CExecuteItem *)v20);
    if ( (int)v13 >= 0 )
      break;
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
      v13,
      v7,
      v8,
      v9);
  }
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v2,
    (int)retaddr);
  LOBYTE(v22) = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  LOBYTE(v22) = 2;
  CExecuteItem::~CExecuteItem((CExecuteItem *)v20);
  LOBYTE(v22) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&psi);
  v22 = 5;
  if ( v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v10);
  return 0;
}

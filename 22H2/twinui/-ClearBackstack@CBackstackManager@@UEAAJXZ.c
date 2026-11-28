/*
 * XREFs of ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x180175980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x18001A8A4 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1800380B0 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180058B98 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180058C38 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 */

__int64 __fastcall CBackstackManager::ClearBackstack(CBackstackManager *this, __int64 a2, __int64 a3)
{
  char *v4; // r14
  int ImmersiveAppArray; // esi
  __int64 v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int i; // edi
  struct IImmersiveApplicationArray *v10; // rbx
  struct _FILETIME *v11; // r8
  CBackstackManager *v12; // rcx
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  struct IImmersiveApplicationArray *v15; // [rsp+38h] [rbp-28h] BYREF
  struct IImmersiveApplication *v16[2]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_ClearBackstack_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v4 = (char *)this - 96;
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)((char *)this - 96), &v15);
  if ( ImmersiveAppArray >= 0 )
  {
    v14 = 0;
    v7 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v15 + 24LL))(
           v15,
           &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AC,
        (__int64)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_15;
    }
    for ( i = 0; i < v14; ++i )
    {
      v16[0] = 0LL;
      v10 = v15;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v16);
      if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v10 + 32LL))(
             v10,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             v16) >= 0
        && !BackstackHelpers::IsBackstackTimestampForApp(v16[0], &BackstackHelpers::s_FILETIME_MIN, v11)
        && !CBackstackManager::_IsAppVisible(v12, v16[0]) )
      {
        CBackstackManager::_RemoveApp((__int64)v4, v16[0], 1, 1LL);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v16);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_ClearBackstack_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v8 = ImmersiveAppArray;
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v8;
}

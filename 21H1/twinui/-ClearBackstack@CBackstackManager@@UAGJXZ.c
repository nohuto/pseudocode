/*
 * XREFs of ?ClearBackstack@CBackstackManager@@UAGJXZ @ 0x101D4F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1E27 (-_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YG_NPAUIImmersiveApplication@@PBU_FILETIME@@@Z @ 0x100C9496 (-IsBackstackTimestampForApp@BackstackHelpers@@YG_NPAUIImmersiveApplication@@PBU_FILETIME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_IsAppVisible@CBackstackManager@@AAE_NPAUIImmersiveApplication@@@Z @ 0x10105575 (-_IsAppVisible@CBackstackManager@@AAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AAEJPAPAUIImmersiveApplicationArray@@@Z @ 0x101055EE (-_GetImmersiveAppArray@CBackstackManager@@AAEJPAPAUIImmersiveApplicationArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall CBackstackManager::ClearBackstack(void *ecx0, CBackstackManager *this)
{
  int v2; // ecx
  int ImmersiveAppArray; // ebx
  void *v4; // eax
  int v5; // esi
  unsigned int i; // ebx
  struct IImmersiveApplicationArray *v7; // edi
  CBackstackManager *v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-40h]
  const char *v11; // [esp+4h] [ebp-3Ch]
  IUnknown **v12; // [esp+8h] [ebp-38h]
  int v13; // [esp+Ch] [ebp-34h]
  unsigned int v14; // [esp+10h] [ebp-30h] BYREF
  struct IImmersiveApplicationArray *v15; // [esp+14h] [ebp-2Ch] BYREF
  struct IImmersiveApplication *v16; // [esp+18h] [ebp-28h] BYREF
  char v17[16]; // [esp+1Ch] [ebp-24h] BYREF
  char v18[16]; // [esp+2Ch] [ebp-14h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)BackstackManager_ClearBackstack_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  v12 = (IUnknown **)((char *)this - 48);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)((char *)this - 48), &v15);
  v13 = ImmersiveAppArray;
  if ( ImmersiveAppArray >= 0 )
  {
    v14 = 0;
    v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplicationArray *, unsigned int *))(*(_DWORD *)v15 + 12))(
                   *(_DWORD *)(*(_DWORD *)v15 + 12),
                   v15,
                   &v14);
    v5 = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        428,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
        v4,
        v10,
        v11,
        (int)v12);
      goto LABEL_16;
    }
    for ( i = 0; i < v14; ++i )
    {
      v16 = 0;
      v7 = v15;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
      if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveApplicationArray *, unsigned int, GUID *, struct IImmersiveApplication **))(*(_DWORD *)v7 + 16))(
             *(_DWORD *)(*(_DWORD *)v7 + 16),
             v7,
             i,
             &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v16) >= 0
        && !BackstackHelpers::IsBackstackTimestampForApp((int)v16, &BackstackHelpers::s_FILETIME_MIN)
        && !CBackstackManager::_IsAppVisible(v8, v16) )
      {
        CBackstackManager::_RemoveApp(v12, (int)v16, 1, 1);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
    }
    ImmersiveAppArray = v13;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)BackstackManager_ClearBackstack_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v5 = ImmersiveAppArray;
LABEL_16:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  return v5;
}

/*
 * XREFs of ?_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ @ 0x1028B167
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AAE_NW4OPENWITH_STORETILE@1@@Z @ 0x10287E68 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AAE_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AAEJPAVElement@DirectUI@@PBGPAPAUIAssocHandler@@@Z @ 0x10289B76 (-_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AAEJPAVElement@DirectUI@@PBGPAPAUIAssocHandler@@@Z.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1028B8F1 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV-$ComPtr@UIAssocHandler@@@WRL@Micro.c)
 *     _SetDefaultAssociationForAssocHandler@12 @ 0x103BF0EA (_SetDefaultAssociationForAssocHandler@12.c)
 */

void __thiscall CImmersiveOpenWithUI::_OnFindInPC(CImmersiveOpenWithUI *this)
{
  unsigned int v2; // ecx
  char v3; // cl
  unsigned int v4; // eax
  _DWORD *Children; // eax
  _DWORD *v6; // esi
  _DWORD *v7; // ecx
  unsigned int v8; // eax
  LPWSTR FileNameW; // eax
  int v10; // edi
  int v11; // ecx
  unsigned int v12; // [esp+0h] [ebp-38h]
  unsigned int v13; // [esp+4h] [ebp-34h]
  _BYTE v14[4]; // [esp+Ch] [ebp-2Ch] BYREF
  int v15; // [esp+10h] [ebp-28h]
  HANDLE pHandle; // [esp+14h] [ebp-24h] BYREF
  int v17; // [esp+18h] [ebp-20h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-1Ch] BYREF
  char v19; // [esp+23h] [ebp-15h]
  _DWORD v20[4]; // [esp+24h] [ebp-14h] BYREF

  if ( SHCreateThreadWithHandle(
         (LPTHREAD_START_ROUTINE)lambda_4b40d30931b71682aa7052f40ac525c2_::_lambda_invoker_stdcall_,
         this,
         0x860u,
         0,
         &pHandle) )
  {
    SHProcessMessagesUntilEventsEx(&pHandle, 0, (HWND)1, (void **)0xFFFFFFFF, v2, 0, v12, v13);
    CloseHandle(pHandle);
  }
  if ( *((_WORD *)this + 160) )
  {
    v3 = 0;
    v20[0] = *((_DWORD *)this + 25);
    v20[1] = *((_DWORD *)this + 27);
    v20[2] = *((_DWORD *)this + 29);
    v20[3] = *((_DWORD *)this + 30);
    v4 = 0;
    punk = 0;
    v19 = 0;
    v15 = 0;
    do
    {
      if ( v4 >= 4 )
        break;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v20[v4], v14);
      v6 = Children;
      if ( Children )
      {
        v17 = 0;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
            v7 = ((unsigned int)&_ImageBase & *v6) != 0 ? (_DWORD *)v6[1] : v6 + 1;
            if ( CImmersiveOpenWithUI::_FindAssocHandlerByExe(
                   this,
                   (struct DirectUI::Element *)v7[v17],
                   (LPCWSTR)this + 160,
                   (struct IAssocHandler **)&punk) >= 0 )
              break;
            v8 = *v6 & 0xFFFFFFF;
            if ( ++v17 >= v8 )
              goto LABEL_15;
          }
          v19 = 1;
        }
      }
LABEL_15:
      v3 = v19;
      v4 = ++v15;
    }
    while ( !v19 );
    if ( !v3 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)this + 160);
      if ( IsBlockedFromOpenWithBrowse(FileNameW) )
      {
        SHCreateThread(
          (LPTHREAD_START_ROUTINE)StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::v_InitializeObject,
          this,
          0x860u,
          (LPTHREAD_START_ROUTINE)lambda_18c2bdafc7e1f38eb1f02bef4581816c_::_lambda_invoker_stdcall_);
LABEL_27:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
        return;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
      if ( (int)SHCreateAssocHandler(8, *((_DWORD *)this + 44), (char *)this + 320, &punk) < 0 )
        goto LABEL_27;
    }
    if ( CImmersiveOpenWithUI::_AllowMakeDefault((int)this, 0) )
      SetDefaultAssociationForAssocHandler(*((unsigned __int16 **)this + 44), (int)punk);
    if ( (*((_BYTE *)this + 276) & 4) == 0 )
    {
      v17 = 0;
      v10 = *((_DWORD *)this + 43);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             0,
             &BHID_DataObject,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             &v17) >= 0 )
      {
        IUnknown_SetSite(punk, this != 0 ? (IUnknown *)this + 4 : 0);
        CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired((bool)this, (int)&punk);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int))punk->__vftable[2].Release)(
          punk->__vftable[2].Release,
          punk,
          v17);
        IUnknown_SetSite(punk, 0);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)&ImmersiveOpenWithUI_InvokeApp,
            v11,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v20);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    }
    goto LABEL_27;
  }
}

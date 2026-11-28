/*
 * XREFs of ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z @ 0x69BFD360
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 *     ?Release@CGetSupportStatusTask@@QAGKXZ @ 0x69BFCE40 (-Release@CGetSupportStatusTask@@QAGKXZ.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@HPAUtagPROPVARIANT@@@Z @ 0x69BFD091 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@H.c)
 *     ?FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShellItem@@PAPAU4@PAHPAK@Z @ 0x69C9F428 (-FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShell.c)
 */

unsigned int __thiscall CGetSupportStatusTask::s_UpdateLocationSupportStatus(void *this, char *a2)
{
  int v2; // ecx
  HRESULT v3; // ebx
  bool v4; // zf
  unsigned int i; // ebx
  int *v7; // [esp+5Ch] [ebp-50h]
  unsigned int *v8; // [esp+60h] [ebp-4Ch]
  HRESULT StackCookie; // [esp+68h] [ebp-44h]
  void *StackCookie_4; // [esp+6Ch] [ebp-40h] BYREF
  void *v11; // [esp+70h] [ebp-3Ch] BYREF
  struct IFolderView2 *v12; // [esp+74h] [ebp-38h] BYREF
  void *v13; // [esp+78h] [ebp-34h] BYREF
  LPVOID pv; // [esp+7Ch] [ebp-30h] BYREF
  void *v15; // [esp+80h] [ebp-2Ch] BYREF
  void *ppv; // [esp+84h] [ebp-28h] BYREF
  void *v17; // [esp+88h] [ebp-24h] BYREF
  void *v18; // [esp+8Ch] [ebp-20h] BYREF
  unsigned int v19; // [esp+90h] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+94h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_UpdateLocationSupportStatusThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pvar);
  v3 = SHCoInitialize();
  StackCookie = v3;
  v4 = v3 == 0;
  if ( v3 >= 0 )
  {
    StackCookie_4 = 0;
    if ( *((_DWORD *)a2 + 3) )
    {
      CMarshaledInterface::_Unmarshal(
        (CMarshaledInterface *)(a2 + 12),
        &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
        &StackCookie_4,
        1);
      if ( StackCookie_4 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)StackCookie_4 + 20))(
               *(_DWORD *)(*(_DWORD *)StackCookie_4 + 20),
               StackCookie_4,
               &_GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
               &v17) >= 0 )
        {
          if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)a2 + 4), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   0,
                   &BHID_SFObject,
                   &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                   &v13) >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 52))(
                     *(_DWORD *)(*(_DWORD *)v13 + 52),
                     v13,
                     &v19) >= 0 )
              {
                for ( i = 0; !*((_DWORD *)a2 + 1); ++i )
                {
                  if ( i >= v19 )
                    break;
                  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v13 + 56))(
                         *(_DWORD *)(*(_DWORD *)v13 + 56),
                         v13,
                         i,
                         &v11) >= 0 )
                  {
                    if ( !IsLibraryLocationOwnedByAnotherMachine(v11)
                      && (*(int (__thiscall **)(_DWORD, void *, GUID *, struct IFolderView2 **))(*(_DWORD *)v11 + 56))(
                           *(_DWORD *)(*(_DWORD *)v11 + 56),
                           v11,
                           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v12) >= 0 )
                    {
                      if ( CGetSupportStatusTask::s_InitSupportStatusProperty(
                             v12,
                             v11,
                             *((struct ILocationDescription **)a2 + 2),
                             (struct IShellItem *)&pvar,
                             (int)v7,
                             (struct tagPROPVARIANT *)v8) >= 0 )
                      {
                        if ( !FindItemInView(0, v12, (struct CSaveLocationPropertyBag *)&v15, 0, 0, v7, v8) )
                        {
                          if ( GetParentAndChildIDListFromItem(
                                 (_DWORD **)v15,
                                 (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                 &v18,
                                 &pv) >= 0 )
                          {
                            (*(void (__thiscall **)(_DWORD, void *, LPVOID, int *, PROPVARIANT *))(*(_DWORD *)StackCookie_4
                                                                                                 + 76))(
                              *(_DWORD *)(*(_DWORD *)StackCookie_4 + 76),
                              StackCookie_4,
                              pv,
                              PKEY_LibraryLocationSupportStatus,
                              &pvar);
                            CoTaskMemFree(pv);
                            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(
                              *(_DWORD *)(*(_DWORD *)v18 + 8),
                              v18);
                          }
                          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(
                            *(_DWORD *)(*(_DWORD *)v15 + 8),
                            v15);
                        }
                        PropVariantClear(&pvar);
                      }
                      ((void (__thiscall *)(ULONG (__stdcall *)(IFolderView2 *), struct IFolderView2 *))v12->lpVtbl->Release)(
                        v12->lpVtbl->Release,
                        v12);
                    }
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
                  }
                }
                v3 = StackCookie;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)StackCookie_4 + 8))(
          *(_DWORD *)(*(_DWORD *)StackCookie_4 + 8),
          StackCookie_4);
      }
    }
    CGetSupportStatusTask::Release((volatile signed __int32 *)a2);
    v4 = v3 == 0;
  }
  if ( v4 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_UpdateLocationSupportStatusThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pvar);
  return 0;
}

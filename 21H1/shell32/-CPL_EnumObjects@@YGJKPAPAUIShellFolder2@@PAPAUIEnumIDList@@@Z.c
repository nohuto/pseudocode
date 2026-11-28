/*
 * XREFs of ?CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A5505
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A52EC (-EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 *     ?UpdateWowCache@COpenControlPanel@@UAGJK@Z @ 0x69AF12F0 (-UpdateWowCache@COpenControlPanel@@UAGJK@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAGI4IPAW4tagCPCAT@@PA_N@Z @ 0x69AF162A (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963E39 (-IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CPL_EnumObjects@<eax>(
        LPVOID *a1@<edx>,
        int a2@<ecx>,
        _DWORD *a3,
        struct IShellFolder2 **a4,
        struct IEnumIDList **a5)
{
  HRESULT Instance; // edi
  bool v7; // zf
  struct IUnknown *v9; // [esp+0h] [ebp-1Ch]
  const struct _ITEMIDLIST_ABSOLUTE *v10; // [esp+4h] [ebp-18h]
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-8h] BYREF

  *a1 = 0;
  *a3 = 0;
  Instance = SHGetKnownFolderIDList(&FOLDERID_ControlPanelFolder, 0, 0, &ppidl);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(&CLSID_ControlPanel, 0, 1u, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, a1);
    if ( Instance >= 0 )
    {
      Instance = IUnknown_SetIDList(v9, v10);
      v7 = Instance == 0;
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, _DWORD *))(*(_DWORD *)*a1 + 16))(
                     *(_DWORD *)(*(_DWORD *)*a1 + 16),
                     *a1,
                     0,
                     a2,
                     a3);
        v7 = Instance == 0;
      }
      if ( !v7 )
      {
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)*a1 + 8))(*(_DWORD *)(*(_DWORD *)*a1 + 8), *a1);
        *a1 = 0;
      }
    }
    CoTaskMemFree(ppidl);
  }
  return Instance;
}

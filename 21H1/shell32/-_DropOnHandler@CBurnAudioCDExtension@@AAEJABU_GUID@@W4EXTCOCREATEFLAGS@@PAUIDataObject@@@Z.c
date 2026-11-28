/*
 * XREFs of ?_DropOnHandler@CBurnAudioCDExtension@@AAEJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIDataObject@@@Z @ 0x69A2E179
 * Callers:
 *     ?Drop@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A297F0 (-Drop@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetVerbForCLSID@CBurnAudioCDExtension@@AAEJABU_GUID@@PAGI@Z @ 0x69A30AB2 (-_GetVerbForCLSID@CBurnAudioCDExtension@@AAEJABU_GUID@@PAGI@Z.c)
 */

HRESULT __stdcall CBurnAudioCDExtension::_DropOnHandler(struct _GUID *a1, int a2, void *a3)
{
  HRESULT VerbForCLSID; // edi
  CBurnAudioCDExtension *v4; // ecx
  HMENU PopupMenu; // eax
  void *v6; // eax
  CBurnAudioCDExtension *v7; // ecx
  size_t v9; // [esp-4h] [ebp-B8h]
  unsigned int v10[17]; // [esp+10h] [ebp-A4h] BYREF
  void *v11; // [esp+54h] [ebp-60h] BYREF
  void *v12; // [esp+58h] [ebp-5Ch] BYREF
  void *v13; // [esp+5Ch] [ebp-58h] BYREF
  void *v14; // [esp+60h] [ebp-54h] BYREF
  void *v15; // [esp+64h] [ebp-50h] BYREF
  void *v16; // [esp+68h] [ebp-4Ch] BYREF
  HMENU hMenu; // [esp+6Ch] [ebp-48h] BYREF
  CHAR pszDst[20]; // [esp+70h] [ebp-44h] BYREF
  WCHAR pwszSrc[20]; // [esp+84h] [ebp-30h] BYREF

  v16 = a3;
  VerbForCLSID = _SHCoCreateInstance(a1, 0, 0x17u, 1, 2u, &_GUID_00000000_0000_0000_c000_000000000046, &v12);
  if ( VerbForCLSID >= 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v12)(
           **(_DWORD **)v12,
           v12,
           &_GUID_000214e4_0000_0000_c000_000000000046,
           &v14) < 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v12)(
             **(_DWORD **)v12,
             v12,
             &_GUID_00000122_0000_0000_c000_000000000046,
             &v11) >= 0 )
      {
        hMenu = (HMENU)1;
        VerbForCLSID = (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, _DWORD, _DWORD, HMENU *))(*(_DWORD *)v11 + 24))(
                         *(_DWORD *)(*(_DWORD *)v11 + 24),
                         v11,
                         v16,
                         0,
                         0,
                         0,
                         &hMenu);
        v6 = v11;
LABEL_26:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
        goto LABEL_27;
      }
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v12)(
             **(_DWORD **)v12,
             v12,
             &_GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
             &v13) >= 0 )
      {
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, HMENU *))v13)(
               **(_DWORD **)v13,
               v13,
               &_GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
               &hMenu) >= 0 )
        {
          VerbForCLSID = STORAGE_SHCreateShellItemArrayFromDataObject(
                           (IDataObject *)v16,
                           &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           &v15);
          if ( VerbForCLSID >= 0 )
          {
            VerbForCLSID = (*(int (__thiscall **)(_DWORD, HMENU, void *))(*(_DWORD *)hMenu + 12))(
                             *(_DWORD *)(*(_DWORD *)hMenu + 12),
                             hMenu,
                             v15);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
          }
          (*(void (__thiscall **)(_DWORD, HMENU))(*(_DWORD *)hMenu + 8))(*(_DWORD *)(*(_DWORD *)hMenu + 8), hMenu);
          if ( VerbForCLSID >= 0 )
          {
            if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v13)(
                   **(_DWORD **)v13,
                   v13,
                   &_GUID_85075acf_231f_40ea_9610_d26b7b58f638,
                   &v16) >= 0 )
            {
              if ( CBurnAudioCDExtension::_GetVerbForCLSID(v7, a1, pwszSrc, (unsigned int)v7) >= 0 )
                (*(void (__thiscall **)(_DWORD, void *, WCHAR *, _DWORD))(*(_DWORD *)v16 + 12))(
                  *(_DWORD *)(*(_DWORD *)v16 + 12),
                  v16,
                  pwszSrc,
                  0);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
            }
            VerbForCLSID = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 36))(
                             *(_DWORD *)(*(_DWORD *)v13 + 36),
                             v13);
          }
        }
        v6 = v13;
        goto LABEL_26;
      }
    }
    else
    {
      VerbForCLSID = CBurnAudioCDExtension::_GetVerbForCLSID(v4, a1, pwszSrc, (unsigned int)v4);
      if ( VerbForCLSID >= 0 )
      {
        VerbForCLSID = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v14)(
                         **(_DWORD **)v14,
                         v14,
                         &_GUID_000214e8_0000_0000_c000_000000000046,
                         &v15);
        if ( VerbForCLSID >= 0 )
        {
          VerbForCLSID = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void *, _DWORD))(*(_DWORD *)v15 + 12))(
                           *(_DWORD *)(*(_DWORD *)v15 + 12),
                           v15,
                           0,
                           v16,
                           0);
          if ( VerbForCLSID >= 0 )
          {
            PopupMenu = CreatePopupMenu();
            hMenu = PopupMenu;
            if ( PopupMenu )
            {
              VerbForCLSID = (*(int (__thiscall **)(_DWORD, void *, HMENU, _DWORD, int, int, _DWORD))(*(_DWORD *)v14 + 12))(
                               *(_DWORD *)(*(_DWORD *)v14 + 12),
                               v14,
                               PopupMenu,
                               0,
                               1,
                               0x7FFF,
                               0);
              if ( VerbForCLSID >= 0 )
              {
                LODWORD(v9) = 64;
                memset(v10, 0, v9);
                v10[0] = 64;
                v10[1] = 0x4000;
                v10[10] = (unsigned int)pwszSrc;
                SHUnicodeToAnsi(pwszSrc, pszDst, 20);
                v10[3] = (unsigned int)pszDst;
                v10[6] = 1;
                VerbForCLSID = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 16))(
                                 *(_DWORD *)(*(_DWORD *)v14 + 16),
                                 v14,
                                 v10);
              }
              DestroyMenu(hMenu);
            }
            else
            {
              VerbForCLSID = -2147024882;
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
          }
        }
        v6 = v15;
        goto LABEL_26;
      }
    }
LABEL_27:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return VerbForCLSID;
}

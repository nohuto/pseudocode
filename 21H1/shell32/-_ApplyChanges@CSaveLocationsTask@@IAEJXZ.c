/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IAEJXZ @ 0x69CA7286
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MAEXXZ @ 0x69CA7CA0 (-v_RunTask@CSaveLocationsTask@@MAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHLoadLibraryFromItem@16 @ 0x69AA0AD3 (_SHLoadLibraryFromItem@16.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IAEXPAUIShellItem@@H@Z @ 0x69CA7724 (-_RefreshTopView@CSaveLocationsTask@@IAEXPAUIShellItem@@H@Z.c)
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IAEJPAUIShellLibraryPriv@@PBG@Z @ 0x69CA784E (-_UpdateLibraryIcon@CSaveLocationsTask@@IAEJPAUIShellLibraryPriv@@PBG@Z.c)
 */

HRESULT __usercall CSaveLocationsTask::_ApplyChanges@<eax>(LPCITEMIDLIST *this@<ecx>, int a2@<esi>)
{
  int v3; // ecx
  HRESULT Related; // edi
  int v5; // ecx
  int v6; // esi
  CSaveLocationsTask *v7; // ecx
  LPCITEMIDLIST v8; // eax
  void *ppv; // [esp+8h] [ebp-30h] BYREF
  void *v11; // [esp+Ch] [ebp-2Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-28h] BYREF
  struct IShellLibraryPriv *v13; // [esp+14h] [ebp-24h] BYREF
  unsigned int v14; // [esp+18h] [ebp-20h] BYREF
  unsigned int v15; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v16; // [esp+20h] [ebp-18h] BYREF
  _BYTE v17[16]; // [esp+24h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_LibraryManagementDialog_SaveChanges_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  Related = SHCreateItemFromIDList(this[5], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v15 = 0;
    v14 = 0;
    Related = SHLoadLibraryFromItem(2, (int)ppv, a2, (int)&_GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v11);
    if ( Related < 0 )
      goto LABEL_42;
    Related = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IShellLibraryPriv **, int))v11)(
                **(_DWORD **)v11,
                v11,
                &_GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                &v13,
                a2);
    if ( Related < 0 )
    {
LABEL_33:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      if ( Related >= 0 )
      {
        v6 = 0;
        SHChangeNotify(0, 0x1000u, 0, 0);
        if ( v15 || !v14 )
        {
          v8 = this[8];
          if ( ((unsigned __int8)v8 & 0x10) == 0 )
          {
LABEL_39:
            if ( ((unsigned __int8)v8 & 2) != 0 || v6 )
              CSaveLocationsTask::_RefreshTopView(v7, (struct IShellItem *)ppv, v6);
            goto LABEL_42;
          }
        }
        else
        {
          v8 = this[8];
        }
        v6 = 1;
        goto LABEL_39;
      }
LABEL_42:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      goto LABEL_43;
    }
    if ( ((_BYTE)this[8] & 0x10) != 0 )
      Related = (*(int (__thiscall **)(_DWORD, struct IShellLibraryPriv *))(*(_DWORD *)v13 + 48))(
                  *(_DWORD *)(*(_DWORD *)v13 + 48),
                  v13);
    if ( Related >= 0 )
    {
      Related = (*(int (__thiscall **)(_DWORD, struct IShellLibraryPriv *, unsigned int *))(*(_DWORD *)v13 + 16))(
                  *(_DWORD *)(*(_DWORD *)v13 + 16),
                  v13,
                  &v15);
      if ( Related >= 0 )
      {
        if ( ((_BYTE)this[8] & 2) != 0 )
          Related = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v11 + 56))(
                      *(_DWORD *)(*(_DWORD *)v11 + 56),
                      v11,
                      (char *)this + 52);
        if ( Related >= 0 )
        {
          if ( ((_BYTE)this[8] & 4) != 0 )
            Related = (*(int (__thiscall **)(_DWORD, void *, int, bool))(*(_DWORD *)v11 + 48))(
                        *(_DWORD *)(*(_DWORD *)v11 + 48),
                        v11,
                        1,
                        this[12] != 0);
          if ( Related >= 0 )
          {
            if ( ((_BYTE)this[8] & 8) != 0 )
            {
              Related = GetRelatedItem<IIdentityName>(
                          (_DWORD **)ppv,
                          0,
                          v5,
                          (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v16);
              if ( Related < 0 )
                goto LABEL_32;
              Related = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v16 + 20))(
                          *(_DWORD *)(*(_DWORD *)v16 + 20),
                          v16,
                          -2147123200,
                          &pv);
              if ( Related >= 0 )
              {
                Related = CSaveLocationsTask::_UpdateLibraryIcon(
                            (CSaveLocationsTask *)this,
                            v13,
                            (const unsigned __int16 *)pv);
                CoTaskMemFree(pv);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
            }
            if ( Related >= 0 )
            {
              if ( ((_BYTE)this[8] & 1) != 0 )
              {
                pv = 0;
                if ( !this[7] )
                {
                  Related = -2147467259;
                  goto LABEL_32;
                }
                Related = CMarshaledInterface::_Unmarshal(
                            (CMarshaledInterface *)(this + 7),
                            &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                            &pv,
                            1);
                if ( Related < 0 )
                  goto LABEL_32;
                Related = (*(int (__thiscall **)(_DWORD, struct IShellLibraryPriv *, LPVOID, LPCITEMIDLIST, LPCITEMIDLIST, void **))(*(_DWORD *)v13 + 44))(
                            *(_DWORD *)(*(_DWORD *)v13 + 44),
                            v13,
                            pv,
                            this[10],
                            this[11],
                            &v16);
                if ( Related >= 0 )
                {
                  (*(void (__thiscall **)(_DWORD, struct IShellLibraryPriv *, unsigned int *))(*(_DWORD *)v13 + 16))(
                    *(_DWORD *)(*(_DWORD *)v13 + 16),
                    v13,
                    &v14);
                  if ( v16 )
                    WinSqmSetDWORD(0, 6578, this[9]);
                }
                (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
              }
              if ( Related >= 0 )
                Related = (*(int (__thiscall **)(_DWORD, struct IShellLibraryPriv *, LPCITEMIDLIST))(*(_DWORD *)v13 + 52))(
                            *(_DWORD *)(*(_DWORD *)v13 + 52),
                            v13,
                            this[1]);
            }
          }
        }
      }
    }
LABEL_32:
    (*(void (__thiscall **)(_DWORD, struct IShellLibraryPriv *))(*(_DWORD *)v13 + 8))(
      *(_DWORD *)(*(_DWORD *)v13 + 8),
      v13);
    goto LABEL_33;
  }
LABEL_43:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)Shell32_LibraryManagementDialog_SaveChanges_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  return Related;
}

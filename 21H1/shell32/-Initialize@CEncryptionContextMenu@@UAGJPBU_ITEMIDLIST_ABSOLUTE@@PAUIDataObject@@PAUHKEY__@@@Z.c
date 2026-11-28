/*
 * XREFs of ?Initialize@CEncryptionContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B47840
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AAE_NABV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x69B47CB8 (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AAE_NABV-$ComPtr@UIShellItemArray@@@WRL.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AAEJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x69B47E0E (-_StoreItemPath@CEncryptionContextMenu@@AAEJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 *     _EdpGetEdpEnforcementLevel2@4 @ 0x69B47F0E (_EdpGetEdpEnforcementLevel2@4.c)
 */

unsigned int __stdcall CEncryptionContextMenu::Initialize(
        CEncryptionContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  CEncryptionContextMenu *v4; // edi
  unsigned int v5; // ebx
  int v6; // eax
  NTSTATUS EdpEnforcementLevel2; // eax
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, _DWORD, void **); // edi
  int KeyInfo; // eax
  bool v11; // sf
  int v12; // ecx
  _DWORD *v13; // eax
  char IsFirstFileOnEncryptableVolume; // al
  IUnknown *v16; // [esp-4h] [ebp-48h] BYREF
  int v17; // [esp+10h] [ebp-34h]
  IUnknown *punk; // [esp+14h] [ebp-30h]
  int v19; // [esp+18h] [ebp-2Ch] BYREF
  CEncryptionContextMenu *v20; // [esp+1Ch] [ebp-28h]
  bool BoolValueFromHKCUHKLM; // [esp+23h] [ebp-21h]
  int v22; // [esp+24h] [ebp-20h] BYREF
  int v23; // [esp+28h] [ebp-1Ch] BYREF
  void *v24; // [esp+2Ch] [ebp-18h] BYREF
  void *v25[4]; // [esp+30h] [ebp-14h] BYREF
  int v26; // [esp+40h] [ebp-4h]

  v4 = this;
  v5 = 1;
  v20 = this;
  punk = a3;
  v6 = -SHRestrictionLookup(
          1073741877,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber);
  LOBYTE(v6) = v6 == 0;
  v17 = v6;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"EncryptionContextMenu",
                            0);
  v19 = 0;
  EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2(&v19);
  RtlNtStatusToDosError(EdpEnforcementLevel2);
  if ( !*((_BYTE *)this + 40) && (_BYTE)v17 && BoolValueFromHKCUHKLM && !v19 )
  {
    v25[0] = 0;
    v26 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v25);
    if ( STORAGE_SHCreateShellItemArrayFromDataObject(a3, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v25) < 0
      || (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v25[0] + 28))(
           *(_DWORD *)(*(_DWORD *)v25[0] + 28),
           v25[0],
           (char *)this + 24) < 0 )
    {
      goto LABEL_23;
    }
    v24 = 0;
    LOBYTE(v26) = 1;
    v8 = v25[0];
    v9 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v25[0] + 32);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
    if ( v9(v9, v8, 0, &v24) >= 0 )
    {
      v23 = 0;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v24 + 24))(
             *(_DWORD *)(*(_DWORD *)v24 + 24),
             v24,
             0x2000,
             &v23) < 0 )
      {
        v4 = v20;
      }
      else
      {
        v4 = v20;
        if ( (v23 & 0x2000) != 0 )
        {
          v16 = (IUnknown *)v24;
          Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v16);
          if ( CEncryptionContextMenu::_StoreItemPath(v16) >= 0 )
          {
            v22 = 0;
            KeyInfo = EfsClientGetKeyInfo((char *)v4 + 48, 2, &v22);
            v5 = KeyInfo;
            v11 = KeyInfo < 0;
            if ( KeyInfo > 0 )
            {
              v5 = (unsigned __int16)KeyInfo | 0x80070000;
              v11 = 1;
            }
            if ( !v11 )
            {
              v12 = v22;
              v13 = *(_DWORD **)(v22 + 4);
              if ( *v13 != 5 && *v13 != 6 )
              {
                v16 = punk;
                *((_BYTE *)v4 + 41) = 1;
                IUnknown_Set((IUnknown **)v4 + 11, v16);
                v12 = v22;
                v5 = 0;
              }
              EfsClientFreeKeyInfo(v12);
            }
            goto LABEL_22;
          }
        }
      }
      IsFirstFileOnEncryptableVolume = CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume(v25);
      *((_BYTE *)v4 + 41) = IsFirstFileOnEncryptableVolume;
      if ( IsFirstFileOnEncryptableVolume )
      {
        IUnknown_Set((IUnknown **)v4 + 11, punk);
        v5 = 0;
      }
      goto LABEL_22;
    }
    v4 = v20;
LABEL_22:
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
LABEL_23:
    *((_BYTE *)v4 + 40) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v25);
    return v5;
  }
  *((_BYTE *)this + 40) = 1;
  return 1;
}

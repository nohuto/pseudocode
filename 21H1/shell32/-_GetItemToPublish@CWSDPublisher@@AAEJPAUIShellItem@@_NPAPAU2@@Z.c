/*
 * XREFs of ?_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z @ 0x69B8E5F4
 * Callers:
 *     ?_AddDiscretionaryShareItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8DCB4 (-_AddDiscretionaryShareItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@PAPAUIP.c)
 *     ?_AddItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@@Z @ 0x69B8DE28 (-_AddItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z @ 0x69B8C240 (-MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z.c)
 *     ?TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z @ 0x69B8D6BB (-TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z.c)
 *     ?_EnsureKnownFolderPaths@CWSDPublisher@@AAEJXZ @ 0x69B8E1B0 (-_EnsureKnownFolderPaths@CWSDPublisher@@AAEJXZ.c)
 */

HRESULT __thiscall CWSDPublisher::_GetItemToPublish(
        CWSDPublisher *this,
        struct IShellItem *a2,
        bool a3,
        struct IShellItem **a4)
{
  int v5; // ecx
  HRESULT Related; // edi
  _DWORD *v7; // eax
  int v8; // ecx
  _DWORD *v9; // eax
  int v10; // ecx
  struct IShellItem *v12; // [esp+0h] [ebp-20h]
  unsigned __int16 *v13; // [esp+4h] [ebp-1Ch]
  void *v14; // [esp+10h] [ebp-10h] BYREF
  LPCWSTR pszPath; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v16; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  v16 = (unsigned int)a2;
  Related = CWSDPublisher::_EnsureKnownFolderPaths((PWSTR *)this);
  if ( Related >= 0 )
  {
    Related = GetRelatedItem<IIdentityName>(a2, 0, v5, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
    if ( Related >= 0 )
    {
      Related = (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v14 + 20))(
                  *(_DWORD *)(*(_DWORD *)v14 + 20),
                  v14,
                  -2147123200,
                  &pszPath);
      if ( Related < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          WPP_SF_d(
            188,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            Related);
        goto LABEL_41;
      }
      Related = -2147467259;
      if ( PathIsRootW(pszPath) )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 )
          goto LABEL_37;
        v8 = 187;
LABEL_36:
        WPP_SF_S(v8, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v7[24], v7[25], pszPath);
LABEL_37:
        CoTaskMemFree((LPVOID)pszPath);
LABEL_41:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        return Related;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        WPP_SF_S(
          181,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          pszPath);
      if ( PathIsPrefixW(*((LPCWSTR *)this + 273), pszPath) )
      {
        if ( !IsLibrary((void *)v16) )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 )
            goto LABEL_37;
          v8 = 183;
          goto LABEL_36;
        }
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        {
          v10 = 182;
LABEL_27:
          WPP_SF_S(v10, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v9[24], v9[25], pszPath);
        }
      }
      else
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v14 + 24))(
               *(_DWORD *)(*(_DWORD *)v14 + 24),
               v14,
               541065216,
               &v16) < 0
          || (v16 & 0x20000000) == 0
          || (v16 & 0x400000) != 0
          || CompareStringOrdinal(pszPath, -1, *((LPCWCH *)this + 274), -1, 1) != 2
          && PathIsPrefixW(*((LPCWSTR *)this + 274), pszPath) )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 )
            goto LABEL_37;
          v8 = 185;
          goto LABEL_36;
        }
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        {
          v10 = 184;
          goto LABEL_27;
        }
      }
      Related = MapLocalToNetworkItem(v14, (void **)a4);
      if ( Related < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          WPP_SF_d(
            186,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            Related);
      }
      else
      {
        TraceShellItem((int)*a4, (int)&pszSubIdList, L" will be published.", v12, v13);
      }
      goto LABEL_37;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      WPP_SF_d(
        189,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        Related);
  }
  return Related;
}

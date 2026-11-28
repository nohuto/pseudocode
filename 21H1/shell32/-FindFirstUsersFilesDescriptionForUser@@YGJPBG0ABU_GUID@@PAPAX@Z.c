/*
 * XREFs of ?FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B89942
 * Callers:
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A718 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z @ 0x69B89C51 (-FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ @ 0x69B48EBF (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ.c)
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z @ 0x69B69823 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z @ 0x69B8B6D8 (-GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z @ 0x69B8B7A6 (-IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z.c)
 */

HRESULT __userpurge FindFirstUsersFilesDescriptionForUser@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  bool HasSharedItemsForCurrentUser; // bl
  HRESULT v7; // edi
  unsigned int v8; // edx
  struct IUnknown *v10; // [esp+0h] [ebp-280h]
  unsigned __int16 **v11; // [esp+4h] [ebp-27Ch]
  int v13; // [esp+1Ch] [ebp-264h]
  WCHAR *lpString1; // [esp+20h] [ebp-260h]
  LPVOID ppv; // [esp+28h] [ebp-258h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-254h] BYREF
  void *v18; // [esp+30h] [ebp-250h] BYREF
  void *v19; // [esp+34h] [ebp-24Ch] BYREF
  struct IUnknown *v20; // [esp+38h] [ebp-248h] BYREF
  unsigned int v21; // [esp+3Ch] [ebp-244h] BYREF
  HDPA v22; // [esp+40h] [ebp-240h] BYREF
  WCHAR String1[260]; // [esp+44h] [ebp-23Ch] BYREF
  unsigned int v24[12]; // [esp+24Ch] [ebp-34h] BYREF
  int v25; // [esp+27Ch] [ebp-4h]

  HasSharedItemsForCurrentUser = 0;
  *(_DWORD *)a4 = 0;
  v7 = CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, _DWORD, _DWORD, _DWORD, void **))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           L"ShellPublishing",
           0,
           0,
           0,
           &v18);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v18 + 12))(
             *(_DWORD *)(*(_DWORD *)v18 + 12),
             v18,
             &v21);
      if ( v7 >= 0 )
      {
        v22 = 0;
        v25 = 0;
        v7 = -2147467259;
        v8 = 0;
        v13 = 0;
        do
        {
          if ( v8 >= v21 )
            break;
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v18 + 16))(
                 *(_DWORD *)(*(_DWORD *)v18 + 16),
                 v18,
                 v8,
                 &_GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                 &v19) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v19 + 24))(
                   *(_DWORD *)(*(_DWORD *)v19 + 24),
                   v19,
                   v24,
                   16) >= 0
              && (!a1
               || (*(int (__thiscall **)(_DWORD, void *, WCHAR *, int))(*(_DWORD *)v19 + 16))(
                    *(_DWORD *)(*(_DWORD *)v19 + 16),
                    v19,
                    String1,
                    260) >= 0
               && CompareStringOrdinal(String1, -1, a1, -1, 1) != 2)
              && (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v19 + 28))(
                   *(_DWORD *)(*(_DWORD *)v19 + 28),
                   v19,
                   &pv) >= 0 )
            {
              if ( GetUsersFilesDescriptionFromPayload(
                     (const unsigned __int16 *)pv,
                     (const unsigned __int16 *)&_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                     (const unsigned __int16 *)&v20,
                     (const struct _GUID *)v10,
                     (void **)v11) >= 0 )
              {
                if ( IUnknown_GetOwnerDisplayName(v10, v11) >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, a2, -1, 1) == 2 )
                  {
                    HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                                     (CDiscretionaryShareHelper *)&v22,
                                                     v20);
                    if ( HasSharedItemsForCurrentUser )
                      v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, const unsigned __int16 *, const unsigned __int16 *))v20->QueryInterface)(
                             v20->QueryInterface,
                             v20,
                             a3,
                             a4);
                  }
                  CoTaskMemFree(lpString1);
                }
                ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v20->Release)(
                  v20->Release,
                  v20);
              }
              CoTaskMemFree(pv);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
          }
          v8 = ++v13;
        }
        while ( !HasSharedItemsForCurrentUser );
        v25 = -1;
        if ( v22 )
          CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v22);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}

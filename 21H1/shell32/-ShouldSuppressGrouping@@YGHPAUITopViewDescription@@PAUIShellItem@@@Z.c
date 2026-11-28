/*
 * XREFs of ?ShouldSuppressGrouping@@YGHPAUITopViewDescription@@PAUIShellItem@@@Z @ 0x69A5AE33
 * Callers:
 *     ?TopViewDescription_GetGroupByProperty@@YGJPAUITopViewDescription@@PAUIShellItem@@PAU_tagpropertykey@@PAH@Z @ 0x69A5AFFE (-TopViewDescription_GetGroupByProperty@@YGJPAUITopViewDescription@@PAUIShellItem@@PAU_tagpropert.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetBoolean@PBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z @ 0x69A59538 (--$GetBoolean@PBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z.c)
 */

BOOL __fastcall ShouldSuppressGrouping(int a1, int a2)
{
  BOOL v3; // ebx
  int v4; // ecx
  int v5; // ecx
  void *v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-70h]
  void **v9; // [esp+4h] [ebp-6Ch]
  bool v11; // [esp+17h] [ebp-59h] BYREF
  void *v12; // [esp+18h] [ebp-58h] BYREF
  void *v13; // [esp+1Ch] [ebp-54h] BYREF
  PCWSTR pszFirst; // [esp+20h] [ebp-50h] BYREF
  unsigned int v15[5]; // [esp+24h] [ebp-4Ch] BYREF
  struct _GUID v16; // [esp+38h] [ebp-38h] BYREF
  unsigned int v17[4]; // [esp+48h] [ebp-28h] BYREF
  _BYTE v18[4]; // [esp+58h] [ebp-18h] BYREF
  void *v19[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v20; // [esp+6Ch] [ebp-4h]

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 44))(
         *(_DWORD *)(*(_DWORD *)a1 + 44),
         a1,
         v17) >= 0 )
  {
    v4 = 0;
    while ( v17[v4] == TOPVIEWID_ByFolder[v4] )
    {
      if ( ++v4 == 4 )
      {
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *, _BYTE *))(*(_DWORD *)a1 + 16))(
               *(_DWORD *)(*(_DWORD *)a1 + 16),
               a1,
               v15,
               v18) >= 0
          && operator==(v15, PKEY_ItemSearchLocation)
          && (*(int (__thiscall **)(_DWORD, int, struct _GUID *))(*(_DWORD *)a1 + 48))(
               *(_DWORD *)(*(_DWORD *)a1 + 48),
               a1,
               &v16) >= 0
          && _GetOrCreateFolderTypeDescription(&v12, &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, v16, v8, v9) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, PCWSTR *))(*(_DWORD *)v12 + 24))(
                 *(_DWORD *)(*(_DWORD *)v12 + 24),
                 v12,
                 &pszFirst) >= 0 )
          {
            v3 = 0;
            if ( StrStrW(pszFirst, L"LibraryFolder") )
            {
              v3 = 1;
            }
            else if ( StrStrW(pszFirst, L"Library")
                   && (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a2 + 12))(
                        *(_DWORD *)(*(_DWORD *)a2 + 12),
                        a2,
                        0,
                        &BHID_SFObject,
                        &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                        &v13) >= 0 )
            {
              v19[0] = 0;
              v20 = 0;
              if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v13 + 48))(
                     *(_DWORD *)(*(_DWORD *)v13 + 48),
                     v13,
                     0,
                     &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                     v19) >= 0 )
              {
                v11 = 0;
                wil::PropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(v19, v5, &v11);
                v3 = !v11;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
              v20 = -1;
              v6 = v19[0];
              if ( v19[0] )
              {
                v19[0] = 0;
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
              }
            }
            CoTaskMemFree((LPVOID)pszFirst);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        }
        return v3;
      }
    }
  }
  return v3;
}

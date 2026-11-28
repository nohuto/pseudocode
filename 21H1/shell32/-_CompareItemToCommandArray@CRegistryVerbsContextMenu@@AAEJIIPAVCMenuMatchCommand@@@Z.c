/*
 * XREFs of ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIIPAVCMenuMatchCommand@@@Z @ 0x69B16E14
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AAEHIK@Z @ 0x69B16DA2 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AAEHIK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QBEHPBUMENU_COMMAND_MATCH@@HP6GH00J@ZJI@Z @ 0x69B16C0B (-Search@-$CDSA_Base@UMENU_COMMAND_MATCH@@@@QBEHPBUMENU_COMMAND_MATCH@@HP6GH00J@ZJI@Z.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z @ 0x69B17537 (-_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AAEJIPAGI@Z @ 0x69B17582 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AAEJIPAGI@Z.c)
 */

int __thiscall CRegistryVerbsContextMenu::_CompareItemToCommandArray(
        HDSA *this,
        unsigned int a2,
        unsigned int a3,
        HDSA *a4)
{
  int TypeOfItem; // esi
  const WCHAR *ItemPtr; // eax
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, int, int, char *, WCHAR *, int *); // edi
  char *v9; // eax
  const WCHAR *v10; // eax
  int v12; // [esp-10h] [ebp-458h]
  int v13; // [esp-Ch] [ebp-454h]
  int v14; // [esp-8h] [ebp-450h]
  size_t v15; // [esp-4h] [ebp-44Ch]
  unsigned int v16; // [esp-4h] [ebp-44Ch]
  int v17; // [esp-4h] [ebp-44Ch]
  int v18; // [esp+10h] [ebp-438h]
  WCHAR pszStr2[260]; // [esp+1Ch] [ebp-42Ch] BYREF
  WCHAR v21[260]; // [esp+224h] [ebp-224h] BYREF
  int v22; // [esp+42Ch] [ebp-1Ch] BYREF
  void *v23; // [esp+430h] [ebp-18h] BYREF
  void *v24[4]; // [esp+434h] [ebp-14h] BYREF
  int v25; // [esp+444h] [ebp-4h]

  LODWORD(v15) = 1040;
  memset(pszStr2, 0, v15);
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, a3, pszStr2, v16);
  if ( TypeOfItem >= 0 )
  {
    v18 = CDSA_Base<MENU_COMMAND_MATCH>::Search(a4, pszStr2, v12, v13, v14, v17);
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*a4, v18);
    if ( !ItemPtr || StrCmpICW(ItemPtr, pszStr2) )
    {
      v23 = 0;
      v25 = 0;
      TypeOfItem = CRegistryVerbsContextMenu::_GetItem(
                     (CRegistryVerbsContextMenu *)this,
                     a3,
                     &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     &v23);
      if ( TypeOfItem >= 0 )
      {
        v24[0] = 0;
        LOBYTE(v25) = 1;
        TypeOfItem = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v23 + 12))(
                       *(_DWORD *)(*(_DWORD *)v23 + 12),
                       v23,
                       0,
                       &BHID_AssociationArray,
                       &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                       v24);
        if ( TypeOfItem >= 0 )
        {
          v7 = v24[0];
          v22 = 260;
          v8 = *(int (__thiscall **)(_DWORD, void *, int, int, char *, WCHAR *, int *))(*(_DWORD *)v24[0] + 16);
          v9 = (char *)g_pfn_DSA_GetItemPtr(this[16], a2);
          TypeOfItem = v8(v8, v7, 128, 2, v9 + 8, v21, &v22);
          if ( TypeOfItem >= 0 )
          {
            v10 = (const WCHAR *)g_pfn_DSA_GetItemPtr(*a4, 0);
            TypeOfItem = StrCmpICW(v10 + 260, v21) || g_pfn_DSA_InsertItem(*a4, v18, pszStr2) == -1;
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v24);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v23);
    }
    else
    {
      return 0;
    }
  }
  return TypeOfItem;
}

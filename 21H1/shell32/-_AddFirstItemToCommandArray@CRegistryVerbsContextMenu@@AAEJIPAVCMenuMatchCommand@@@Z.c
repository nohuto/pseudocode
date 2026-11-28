/*
 * XREFs of ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIPAVCMenuMatchCommand@@@Z @ 0x69B16C98
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AAEHIK@Z @ 0x69B16DA2 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AAEHIK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QAEJPBGW4ASSOCQUERY@@ABU_GUID@@PAPAX@Z @ 0x69B16AA5 (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QAEJPBGW4ASSOCQUERY@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AAEJIPAGI@Z @ 0x69B17582 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AAEJIPAGI@Z.c)
 */

int __thiscall CRegistryVerbsContextMenu::_AddFirstItemToCommandArray(HDSA *this, unsigned int a2, HDSA *a3)
{
  int TypeOfItem; // esi
  PVOID ItemPtr; // eax
  size_t v7; // [esp-4h] [ebp-440h]
  unsigned int v8; // [esp-4h] [ebp-440h]
  void *v9; // [esp-4h] [ebp-440h]
  unsigned int v10; // [esp+0h] [ebp-43Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-438h]
  WCHAR pitem[260]; // [esp+14h] [ebp-428h] BYREF
  char v13[520]; // [esp+21Ch] [ebp-220h] BYREF
  void *v14; // [esp+424h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+428h] [ebp-14h] BYREF
  int v16; // [esp+438h] [ebp-4h]

  LODWORD(v7) = 1040;
  memset(pitem, 0, v7);
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, pitem, v8);
  if ( TypeOfItem >= 0 )
  {
    v14 = 0;
    v16 = 0;
    ItemPtr = g_pfn_DSA_GetItemPtr(this[16], a2);
    TypeOfItem = CRegistryVerbsContextMenu::GetVerbAssocObject(
                   (CRegistryVerbsContextMenu *)this,
                   (int)ItemPtr + 8,
                   0x220000Eu,
                   (int)&_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (int)&v14);
    if ( TypeOfItem >= 0 )
    {
      pv[0] = 0;
      LOBYTE(v16) = 1;
      TypeOfItem = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPVOID *))(*(_DWORD *)v14 + 12))(
                     *(_DWORD *)(*(_DWORD *)v14 + 12),
                     v14,
                     33619975,
                     0,
                     pv);
      if ( TypeOfItem >= 0 )
      {
        TypeOfItem = StringCchCopyW(260, v13, (unsigned __int16 *)pv[0], v10, v11);
        if ( TypeOfItem >= 0 )
        {
          TypeOfItem = 0;
          if ( g_pfn_DSA_InsertItem(*a3, 0x7FFFFFFF, pitem) == -1 )
            TypeOfItem = -2147467259;
        }
      }
      LOBYTE(v16) = 2;
      v9 = pv[0];
      pv[0] = 0;
      CoTaskMemFree(v9);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
  }
  return TypeOfItem;
}

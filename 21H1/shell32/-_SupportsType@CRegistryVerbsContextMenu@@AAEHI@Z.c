/*
 * XREFs of ?_SupportsType@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FDD30
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FD939 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z @ 0x6992165F (-_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AAEJPBGPAPAUIQuerySource@@@Z @ 0x69B171B0 (-_GetAppSource@CRegistryVerbsContextMenu@@AAEJPBGPAPAUIQuerySource@@@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AAEJIPAGI@Z @ 0x69B17582 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AAEJIPAGI@Z.c)
 */

BOOL __thiscall CRegistryVerbsContextMenu::_SupportsType(HDSA *this, int i)
{
  BOOL v3; // ebx
  unsigned int v4; // ecx
  const unsigned __int16 *ItemPtr; // eax
  struct IQuerySource *v7; // [esp+10h] [ebp-21Ch] BYREF
  WCHAR psz[266]; // [esp+14h] [ebp-218h] BYREF
  int v9; // [esp+228h] [ebp-4h]

  v3 = 1;
  if ( CRegistryVerbsContextMenu::_IsValuePresent((CRegistryVerbsContextMenu *)this, i, L"CheckSupportedTypes")
    && CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, psz, v4) >= 0 )
  {
    v7 = 0;
    v9 = 0;
    ItemPtr = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(this[16], i);
    if ( CRegistryVerbsContextMenu::_GetAppSource((CRegistryVerbsContextMenu *)this, ItemPtr + 4, &v7) >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, struct IQuerySource *, const WCHAR *, WCHAR *))(*(_DWORD *)v7 + 28))(
             *(_DWORD *)(*(_DWORD *)v7 + 28),
             v7,
             L"SupportedTypes",
             psz) >= 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  }
  return v3;
}

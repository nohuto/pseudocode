/*
 * XREFs of ?_GetAppSource@CRegistryVerbsContextMenu@@AAEJPBGPAPAUIQuerySource@@@Z @ 0x69B171B0
 * Callers:
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FDD30 (-_SupportsType@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QAEJPBGW4ASSOCQUERY@@ABU_GUID@@PAPAX@Z @ 0x69B16AA5 (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QAEJPBGW4ASSOCQUERY@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CRegistryVerbsContextMenu::_GetAppSource(
        CRegistryVerbsContextMenu *this,
        const unsigned __int16 *a2,
        struct IQuerySource **a3)
{
  int VerbAssocObject; // edi
  void *v5; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v5 = 0;
  v6 = 0;
  VerbAssocObject = CRegistryVerbsContextMenu::GetVerbAssocObject(
                      this,
                      (int)a2,
                      0x220000Fu,
                      (int)&_GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a,
                      (int)&v5);
  if ( VerbAssocObject >= 0 )
    VerbAssocObject = (*(int (__thiscall **)(_DWORD, void *, GUID *, struct IQuerySource **))(*(_DWORD *)v5 + 16))(
                        *(_DWORD *)(*(_DWORD *)v5 + 16),
                        v5,
                        &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                        a3);
  v6 = 1;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return VerbAssocObject;
}

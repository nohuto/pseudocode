/*
 * XREFs of ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AAEHIK@Z @ 0x69B16DA2
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990465C (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIPAVCMenuMatchCommand@@@Z @ 0x69B16C98 (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIPAVCMenuMatchCommand@@@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIIPAVCMenuMatchCommand@@@Z @ 0x69B16E14 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIIPAVCMenuMatchCommand@@@Z.c)
 */

int __thiscall CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        unsigned int a3)
{
  int v4; // edi
  unsigned int i; // esi
  HDSA hdsa[4]; // [esp+10h] [ebp-10h] BYREF

  v4 = 1;
  hdsa[3] = 0;
  hdsa[0] = DSA_Create(1040, 4);
  if ( hdsa[0] )
  {
    if ( CRegistryVerbsContextMenu::_AddFirstItemToCommandArray((HDSA *)this, a2, hdsa) >= 0 )
    {
      for ( i = 1; i < a3; ++i )
      {
        if ( CRegistryVerbsContextMenu::_CompareItemToCommandArray(this, a2, i, (struct CMenuMatchCommand *)hdsa) )
        {
          v4 = 0;
          break;
        }
      }
    }
    if ( hdsa[0] )
      DSA_Destroy(hdsa[0]);
  }
  return v4;
}

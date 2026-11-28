/*
 * XREFs of ?_DisableRemoveMenuItem@@YGXPAUHMENU__@@IHHPAPAUHBITMAP__@@@Z @ 0x698B2912
 * Callers:
 *     _Def_InitFileCommands@24 @ 0x698B27C1 (_Def_InitFileCommands@24.c)
 *     _Def_InitEditCommands@24 @ 0x698B2830 (_Def_InitEditCommands@24.c)
 *     ?_InitEditUndoRedo@@YGXPAUHMENU__@@IIH@Z @ 0x698B295B (-_InitEditUndoRedo@@YGXPAUHMENU__@@IIH@Z.c)
 * Callees:
 *     ?AddShieldToMenuItem@@YGJPAUHMENU__@@IPAPAUHBITMAP__@@@Z @ 0x69CB5AEE (-AddShieldToMenuItem@@YGJPAUHMENU__@@IPAPAUHBITMAP__@@@Z.c)
 */

void __userpurge _DisableRemoveMenuItem(
        UINT a1@<edx>,
        HMENU a2@<ecx>,
        HMENU a3,
        unsigned int a4,
        HMENU a5,
        int a6,
        HBITMAP *a7)
{
  unsigned int v7; // [esp+0h] [ebp-Ch]
  HBITMAP *v8; // [esp+4h] [ebp-8h]

  if ( a5 )
    *(_DWORD *)a5 = 0;
  if ( a3 )
  {
    EnableMenuItem(a2, a1, 0);
    if ( a5 )
      AddShieldToMenuItem(a5, v7, v8);
  }
  else if ( a4 )
  {
    DeleteMenu(a2, a1, 0);
  }
  else
  {
    EnableMenuItem(a2, a1, 1u);
  }
}

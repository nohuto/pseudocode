/*
 * XREFs of ??1?$CAutoHandle@PEAUHMENU__@@@@QEAA@XZ @ 0x18033DFA8
 * Callers:
 *     _CEnumNewItemSubCommands::_CreateSubCommands_::_1_::dtor$1 @ 0x1804E9F54 (_CEnumNewItemSubCommands--_CreateSubCommands_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HMENU__ *>::~CAutoHandle<HMENU__ *>(HMENU *a1)
{
  HMENU v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyMenu(v1);
  return (int)v1;
}

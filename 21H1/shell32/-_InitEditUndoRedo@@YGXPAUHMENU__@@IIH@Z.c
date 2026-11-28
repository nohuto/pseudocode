/*
 * XREFs of ?_InitEditUndoRedo@@YGXPAUHMENU__@@IIH@Z @ 0x698B295B
 * Callers:
 *     _Def_InitEditCommands@24 @ 0x698B2830 (_Def_InitEditCommands@24.c)
 * Callees:
 *     ?_DisableRemoveMenuItem@@YGXPAUHMENU__@@IHHPAPAUHBITMAP__@@@Z @ 0x698B2912 (-_DisableRemoveMenuItem@@YGXPAUHMENU__@@IHHPAPAUHBITMAP__@@@Z.c)
 *     ?CanDo@@YGHH@Z @ 0x698DF470 (-CanDo@@YGHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetUndoRedoText@@YGJPAGIHH@Z @ 0x69AF77E8 (-GetUndoRedoText@@YGJPAGIHH@Z.c)
 */

void __userpurge _InitEditUndoRedo(
        int a1@<edx>,
        HMENU a2@<ecx>,
        int a3@<ebx>,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  UINT v7; // edi
  int v8; // [esp-4h] [ebp-B8h]
  const WCHAR *v9; // [esp+0h] [ebp-B4h]
  HBITMAP *v10; // [esp+4h] [ebp-B0h]
  HMENU v11; // [esp+8h] [ebp-ACh]
  WCHAR Buffer[80]; // [esp+10h] [ebp-A4h] BYREF

  v7 = (a5 != 0 ? 0xFFFFFFFB : 0) + a1 + 28704;
  if ( GetMenuState(a2, v7, 0) != -1 )
  {
    v11 = (HMENU)CanDo(a3);
    if ( v11 )
    {
      GetUndoRedoText((unsigned __int16 *)1, a5 != 0, v8, (int)v9);
    }
    else
    {
      Buffer[0] = 0;
      LoadStringW(g_hinst, a5 != 0 ? 4165 : 4170, Buffer, 80);
    }
    if ( Buffer[0] )
      ModifyMenuW(a2, v7, 0, __PAIR64__(Buffer, v7), v9);
    _DisableRemoveMenuItem(v7, a2, v11, (unsigned int)a4, 0, (int)v9, v10);
  }
}

/*
 * XREFs of ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801ECAB0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x180054100 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180054440 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1801F4358 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

__int64 __fastcall CCDBurn::QueryContextMenu(CCDBurn *this, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  __int16 v9; // si
  HMENU v10; // rbp
  int v12; // [rsp+30h] [rbp-38h] BYREF
  int v13[3]; // [rsp+34h] [rbp-34h] BYREF
  int v14; // [rsp+70h] [rbp+8h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  v9 = a4;
  if ( *((_WORD *)this + 54) )
  {
    v10 = SHLoadPopupMenu(g_hinst, 0x105u);
    if ( v10 )
    {
      v9 = Shell_MergeMenus(a2, v10, a3, a4, uIDAdjustMax, 0);
      CCDBurn::_GetTaskInfo((CCDBurn *)((char *)this - 24), 1, &v15, &v14, &v12, v13);
      if ( !v15 )
        DeleteMenu(a2, a4 + 1, 0);
      if ( !v14 )
        DeleteMenu(a2, a4 + 2, 0);
      if ( !v12 )
        DeleteMenu(a2, a4 + 3, 0);
      if ( !v13[0] )
        DeleteMenu(a2, a4 + 4, 0);
      DestroyMenu(v10);
    }
  }
  return (unsigned __int16)(v9 - a4);
}

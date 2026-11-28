/*
 * XREFs of ?QueryContextMenu@CCDBurn@@UAGJPAUHMENU__@@IIII@Z @ 0x69A2AC40
 * Callers:
 *     <none>
 * Callees:
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z @ 0x69A30918 (-_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z.c)
 */

int __stdcall CCDBurn::QueryContextMenu(
        CCDBurn *this,
        HMENU hmDst,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        unsigned int a6)
{
  __int16 v6; // bx
  HMENU v7; // eax
  HMENU hMenu; // [esp+Ch] [ebp-14h]
  int v10; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+14h] [ebp-Ch] BYREF
  int v12; // [esp+18h] [ebp-8h] BYREF
  int v13; // [esp+1Ch] [ebp-4h] BYREF

  v6 = uIDAdjust;
  if ( *((_WORD *)this + 28) )
  {
    v7 = SHLoadPopupMenu(g_hinst, 0x105u);
    hMenu = v7;
    if ( v7 )
    {
      v6 = Shell_MergeMenus(hmDst, v7, uInsert, uIDAdjust, uIDAdjustMax, 0);
      CCDBurn::_GetTaskInfo((CCDBurn *)((char *)this - 12), 1, &v13, &v12, &v11, &v10);
      if ( !v13 )
        DeleteMenu(hmDst, uIDAdjust + 1, 0);
      if ( !v12 )
        DeleteMenu(hmDst, uIDAdjust + 2, 0);
      if ( !v11 )
        DeleteMenu(hmDst, uIDAdjust + 3, 0);
      if ( !v10 )
        DeleteMenu(hmDst, uIDAdjust + 4, 0);
      DestroyMenu(hMenu);
    }
  }
  return (unsigned __int16)(v6 - uIDAdjust);
}

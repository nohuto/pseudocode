/*
 * XREFs of ?PrepareRedo@CUndoManager@@UAGJPAPAUIOleUndoUnit@@@Z @ 0x69AD22A0
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x69AD2931 (-_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ.c)
 */

int __stdcall CUndoManager::PrepareRedo(CUndoManager *this, struct IOleUndoUnit **a2)
{
  struct IOleUndoUnit *v2; // eax
  int v3; // esi
  __int16 dwItem1; // [esp+8h] [ebp-10h] BYREF
  int v6; // [esp+Ah] [ebp-Eh]
  __int16 v7; // [esp+Eh] [ebp-Ah]
  int v8; // [esp+10h] [ebp-8h]

  v2 = CCommonParentUndoUnit::_PopStack((CUndoManager *)((char *)this + 48));
  *a2 = v2;
  if ( !v2 )
    return -2147418113;
  v3 = 0;
  if ( !*((_DWORD *)this + 24) && !*((_BYTE *)this + 108) )
  {
    dwItem1 = 10;
    v7 = 0;
    v8 = 0;
    v6 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0);
  }
  return v3;
}

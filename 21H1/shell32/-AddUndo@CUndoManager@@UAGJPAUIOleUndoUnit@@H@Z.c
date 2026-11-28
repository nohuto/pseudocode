/*
 * XREFs of ?AddUndo@CUndoManager@@UAGJPAUIOleUndoUnit@@H@Z @ 0x69AD1620
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1490 (-Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?Add@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1510 (-Add@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z @ 0x69AD18B9 (-DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z.c)
 */

int __stdcall CUndoManager::AddUndo(CUndoManager *this, struct IOleUndoUnit *a2, int a3)
{
  int v3; // ebx
  __int16 dwItem1; // [esp+8h] [ebp-10h] BYREF
  int v6; // [esp+Ah] [ebp-Eh]
  __int16 v7; // [esp+Eh] [ebp-Ah]
  int v8; // [esp+10h] [ebp-8h]

  if ( *((_DWORD *)this + 24) )
    return CUndoManager::Add(this, a2);
  v3 = CCommonParentUndoUnit::Add((CUndoManager *)((char *)this + 8), a2);
  if ( a3 )
    CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 48), 0);
  if ( !*((_BYTE *)this + 108) )
  {
    dwItem1 = 10;
    v7 = 0;
    v8 = 0;
    v6 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0);
  }
  return v3;
}

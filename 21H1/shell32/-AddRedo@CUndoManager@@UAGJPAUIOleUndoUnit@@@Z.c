/*
 * XREFs of ?AddRedo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1590
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1490 (-Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z.c)
 */

int __stdcall CUndoManager::AddRedo(CUndoManager *this, struct IOleUndoUnit *a2)
{
  int v2; // ecx
  int v3; // ebx
  __int16 dwItem1; // [esp+8h] [ebp-10h] BYREF
  int v6; // [esp+Ah] [ebp-Eh]
  __int16 v7; // [esp+Eh] [ebp-Ah]
  int v8; // [esp+10h] [ebp-8h]

  v2 = *((_DWORD *)this + 24);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, struct IOleUndoUnit *))(*(_DWORD *)v2 + 64))(
             *(_DWORD *)(*(_DWORD *)v2 + 64),
             *((_DWORD *)this + 24),
             a2);
  v3 = CCommonParentUndoUnit::Add((CUndoManager *)((char *)this + 48), a2);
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

/*
 * XREFs of ?DiscardFrom@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1990
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z @ 0x69AD18B9 (-DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z.c)
 */

int __stdcall CUndoManager::DiscardFrom(CUndoManager *this, struct IOleUndoUnit *a2)
{
  int v2; // esi
  int v3; // ecx
  __int16 dwItem1; // [esp+Ch] [ebp-10h] BYREF
  int v6; // [esp+Eh] [ebp-Eh]
  __int16 v7; // [esp+12h] [ebp-Ah]
  int v8; // [esp+14h] [ebp-8h]

  v2 = 0;
  v3 = *((_DWORD *)this + 24);
  if ( v3 )
    v2 = (*(int (__thiscall **)(_DWORD, int, struct IOleUndoUnit *))(*(_DWORD *)v3 + 28))(
           *(_DWORD *)(*(_DWORD *)v3 + 28),
           v3,
           a2);
  if ( a2 )
  {
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 26);
    if ( v2 == -2147024809 )
    {
      v2 = CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 8), -2147024809, a2);
      if ( v2 == -2147024809 )
        v2 = CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 48), -2147024809, a2);
    }
  }
  else
  {
    if ( *((_DWORD *)this + 24) )
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 26);
    CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 8), v2, 0);
    CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 48), v2, 0);
    v2 = 0;
  }
  if ( !*((_DWORD *)this + 24) && !*((_BYTE *)this + 108) )
  {
    dwItem1 = 10;
    v7 = 0;
    v8 = 0;
    v6 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0);
  }
  return v2;
}

/*
 * XREFs of ?RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD23E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1490 (-Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z @ 0x69AD18B9 (-DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z.c)
 *     ?DoAll@CCommonParentUndoUnit@@QAEJPAUIOleUndoManager@@PAH@Z @ 0x69AD1B17 (-DoAll@CCommonParentUndoUnit@@QAEJPAUIOleUndoManager@@PAH@Z.c)
 *     ?_AddRedoStackToParent@CUndoManager@@AAEJXZ @ 0x69AD27D5 (-_AddRedoStackToParent@CUndoManager@@AAEJXZ.c)
 *     ?_AddUndoStackToParent@CUndoManager@@AAEJXZ @ 0x69AD2841 (-_AddUndoStackToParent@CUndoManager@@AAEJXZ.c)
 */

int __stdcall CUndoManager::RedoTo(struct IOleUndoManager *this, struct IOleUndoUnit *a2)
{
  int v2; // esi
  struct IOleUndoManagerVtbl *lpVtbl; // ecx
  int v5; // eax
  int v6; // eax
  struct IOleUndoUnit *v7[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = -2147024882;
  lpVtbl = this[24].lpVtbl;
  if ( lpVtbl )
  {
    if ( a2 )
      return -2147467263;
    v7[0] = 0;
    v7[4] = 0;
    v2 = (*((int (__thiscall **)(_DWORD, struct IOleUndoManagerVtbl *, struct IOleUndoUnit **))lpVtbl->QueryInterface
          + 18))(
           *((_DWORD *)lpVtbl->QueryInterface + 18),
           lpVtbl,
           v7);
    if ( v2 >= 0 )
    {
      v2 = CCommonParentUndoUnit::Add((CCommonParentUndoUnit *)&this[12], v7[0]);
      if ( v2 >= 0 )
      {
        this[25].lpVtbl = (struct IOleUndoManagerVtbl *)2;
        v5 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[12], this, 0);
        this[25].lpVtbl = 0;
        v2 = v5;
        if ( v5 < 0 )
        {
          this[25].lpVtbl = (struct IOleUndoManagerVtbl *)1;
          v6 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[2], this, 0);
          this[25].lpVtbl = 0;
          if ( v6 >= 0 )
          {
            CUndoManager::_AddRedoStackToParent((CUndoManager *)this);
            if ( v2 == -2147467260 )
              v2 = -2147467259;
          }
          else
          {
            CCommonParentUndoUnit::DiscardFrom((CCommonParentUndoUnit *)&this[2], v2, 0);
            CCommonParentUndoUnit::DiscardFrom((CCommonParentUndoUnit *)&this[12], v2, 0);
            v2 = -2147467260;
          }
        }
        else
        {
          CUndoManager::_AddUndoStackToParent((CUndoManager *)this);
          v2 = 0;
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  }
  return v2;
}

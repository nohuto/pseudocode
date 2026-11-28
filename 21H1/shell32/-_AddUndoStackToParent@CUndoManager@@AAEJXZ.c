/*
 * XREFs of ?_AddUndoStackToParent@CUndoManager@@AAEJXZ @ 0x69AD2841
 * Callers:
 *     ?RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD23E0 (-RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD2620 (-UndoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x69AD2931 (-_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ.c)
 */

int __thiscall CUndoManager::_AddUndoStackToParent(CUndoManager *this)
{
  struct IOleUndoUnit *v2; // eax
  int v3; // edi
  int v5[4]; // [esp+10h] [ebp-10h] BYREF

  v5[3] = 0;
  v2 = CCommonParentUndoUnit::_PopStack((CUndoManager *)((char *)this + 8));
  v5[0] = (int)v2;
  if ( !v2 )
  {
    v3 = -2147418113;
LABEL_4:
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 24) + 28))(
      *(_DWORD *)(**((_DWORD **)this + 24) + 28),
      *((_DWORD *)this + 24),
      0);
    goto LABEL_5;
  }
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IOleUndoUnit *, _DWORD))(**((_DWORD **)this + 24) + 60))(
         *(_DWORD *)(**((_DWORD **)this + 24) + 60),
         *((_DWORD *)this + 24),
         v2,
         0);
  if ( v3 < 0 )
    goto LABEL_4;
LABEL_5:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v5);
  return v3;
}

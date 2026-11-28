/*
 * XREFs of ?Close@CUndoManager@@UAGJPAUIOleParentUndoUnit@@H@Z @ 0x69AD1790
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Close@CCommonParentUndoUnit@@UAGJPAUIOleParentUndoUnit@@H@Z @ 0x69AD1720 (-Close@CCommonParentUndoUnit@@UAGJPAUIOleParentUndoUnit@@H@Z.c)
 */

int __userpurge CUndoManager::Close@<eax>(int a1@<ebx>, CUndoManager *this, struct IOleParentUndoUnit *a3, int a4)
{
  int v4; // esi
  int v5; // eax
  int v6; // eax
  CCommonParentUndoUnit *v7; // eax
  int v8; // edx
  BOOL v9; // ebx
  int (__thiscall *v10)(_DWORD, _DWORD, _DWORD, int); // ecx
  void *v13; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v14; // [esp+10h] [ebp-8h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 22) )
  {
    v5 = *((_DWORD *)this + 25);
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
          return -2147467259;
        v7 = (CUndoManager *)((char *)this + 8);
      }
      else
      {
        v7 = (CUndoManager *)((char *)this + 48);
      }
      return CCommonParentUndoUnit::Close(v7, a3, a4);
    }
    v8 = *((_DWORD *)this + 26);
    if ( v8 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, struct IOleParentUndoUnit *, int))(*(_DWORD *)v8 + 32))(
             *(_DWORD *)(*(_DWORD *)v8 + 32),
             v8,
             a3,
             a4);
      if ( v4 == 1 )
      {
        if ( a4 )
        {
          v9 = 1;
          if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 26))(
                 ***((_DWORD ***)this + 26),
                 *((_DWORD *)this + 26),
                 &_GUID_df7b49a5_e292_4b38_b6df_bb4b621e7282,
                 &v13) < 0 )
            goto LABEL_18;
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v13 + 12))(
                 *(_DWORD *)(*(_DWORD *)v13 + 12),
                 v13,
                 &v14,
                 a1) >= 0 )
            v9 = v14 != 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
          if ( v9 )
          {
LABEL_18:
            v10 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 24) + 60);
            v4 = v10(v10, *((_DWORD *)this + 24), *((_DWORD *)this + 26), 1);
          }
          else
          {
            v4 = 0;
          }
        }
        else
        {
          v4 = 0;
        }
        SafeRelease<IBrowserProgressSessionProvider>((int *)this + 26);
      }
    }
  }
  return v4;
}

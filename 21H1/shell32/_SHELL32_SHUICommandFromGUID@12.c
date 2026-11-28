/*
 * XREFs of _SHELL32_SHUICommandFromGUID@12 @ 0x69AA0A00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z @ 0x698C8511 (-CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z.c)
 *     ?_FindTask@@YGPBUUICOMMAND_DEF@@ABU_GUID@@@Z @ 0x698C8575 (-_FindTask@@YGPBUUICOMMAND_DEF@@ABU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateCommandObject@@YGJABU_GUID@@0PAPAX@Z @ 0x69A9C56D (-_CreateCommandObject@@YGJABU_GUID@@0PAPAX@Z.c)
 *     ?CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z @ 0x69BBD9A5 (-CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z.c)
 */

int __stdcall SHELL32_SHUICommandFromGUID(int a1, int a2, _DWORD *a3)
{
  int (**Task)[4]; // eax
  int ExplorerCommandFromDef; // edi
  unsigned int Data1; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-1Ch]
  struct IUICommand *v8; // [esp+0h] [ebp-1Ch]
  void **v9; // [esp+4h] [ebp-18h]
  struct IExplorerCommand **v10; // [esp+4h] [ebp-18h]
  struct _GUID varC; // [esp+10h] [ebp-Ch] BYREF

  *a3 = 0;
  Task = _FindTask();
  if ( Task )
  {
    ExplorerCommandFromDef = CreateExplorerCommandFromDef(
                               (int)Task,
                               (struct IUnknown *)&varC.Data2,
                               (void **)&varC.Data2,
                               v7,
                               v9);
    if ( ExplorerCommandFromDef >= 0 )
    {
      ExplorerCommandFromDef = (***(int (__thiscall ****)(_DWORD, _DWORD, int, _DWORD *))&varC.Data2)(
                                 ***(_DWORD ***)&varC.Data2,
                                 *(_DWORD *)&varC.Data2,
                                 a2,
                                 a3);
      Data1 = *(_DWORD *)&varC.Data2;
LABEL_8:
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)Data1 + 8))(*(_DWORD *)(*(_DWORD *)Data1 + 8), Data1);
    }
  }
  else
  {
    ExplorerCommandFromDef = _CreateCommandObject(&varC, v7, v9);
    if ( ExplorerCommandFromDef >= 0 )
    {
      ExplorerCommandFromDef = CreateExplorerCommandFromUICommand(v8, v10);
      if ( ExplorerCommandFromDef >= 0 )
      {
        ExplorerCommandFromDef = (***(int (__thiscall ****)(_DWORD, _DWORD, int, _DWORD *))&varC.Data2)(
                                   ***(_DWORD ***)&varC.Data2,
                                   *(_DWORD *)&varC.Data2,
                                   a2,
                                   a3);
        (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&varC.Data2 + 8))(
          *(_DWORD *)(**(_DWORD **)&varC.Data2 + 8),
          *(_DWORD *)&varC.Data2);
      }
      Data1 = varC.Data1;
      goto LABEL_8;
    }
  }
  return ExplorerCommandFromDef;
}

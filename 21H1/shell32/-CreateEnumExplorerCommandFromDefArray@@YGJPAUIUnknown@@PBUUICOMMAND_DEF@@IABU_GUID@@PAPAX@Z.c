/*
 * XREFs of ?CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z @ 0x69A8DAE2
 * Callers:
 *     ?CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z @ 0x698C8511 (-CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z.c)
 *     _Create_IEnumUICommandFromDefArray@16 @ 0x69A8E590 (_Create_IEnumUICommandFromDefArray@16.c)
 *     ?GetCommands@CUsersLibrariesCommandProvider@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69AEF310 (-GetCommands@CUsersLibrariesCommandProvider@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z @ 0x698C8511 (-CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CreateEnumExplorerCommandFromDefArray@<eax>(
        int a1@<edx>,
        struct IUnknown *a2,
        struct IUnknown **a3,
        _DWORD *a4,
        const struct _GUID *a5,
        void **a6)
{
  int ExplorerCommandFromDef; // ebx
  int v7; // eax
  void **v8; // esi
  char *v9; // eax
  int v10; // edi
  _DWORD *v11; // esi
  unsigned int v12; // edi
  int v13; // ecx
  unsigned int v15; // [esp+0h] [ebp-20h]
  const struct _GUID *v16; // [esp+0h] [ebp-20h]
  void **v17; // [esp+4h] [ebp-1Ch]
  void **v18; // [esp+4h] [ebp-1Ch]
  void *v20; // [esp+18h] [ebp-8h] BYREF
  HLOCAL hMem; // [esp+1Ch] [ebp-4h] BYREF

  *a4 = 0;
  hMem = 0;
  ExplorerCommandFromDef = ULongLongToULong(4LL * (unsigned int)a2, (unsigned int *)&v20);
  if ( ExplorerCommandFromDef >= 0 )
  {
    v7 = CTLocalAllocPolicy::Alloc(64, v20, &hMem, v15, v17);
    v8 = (void **)hMem;
    ExplorerCommandFromDef = v7;
    if ( v7 >= 0 )
    {
      v9 = 0;
      v10 = a1;
      v20 = 0;
      do
      {
        if ( v9 >= (char *)a2 )
          break;
        ExplorerCommandFromDef = CreateExplorerCommandFromDef(
                                   v10,
                                   (struct IUnknown *)&_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                   v8++,
                                   v16,
                                   v18);
        v10 += 60;
        v9 = (char *)v20 + 1;
        v20 = (char *)v20 + 1;
      }
      while ( ExplorerCommandFromDef >= 0 );
      v11 = hMem;
      v12 = 0;
      if ( ExplorerCommandFromDef >= 0 )
        ExplorerCommandFromDef = Create_IEnumUICommandWithArray(
                                   0,
                                   (const struct tagWVTASKITEM *)hMem,
                                   (unsigned int)a2,
                                   a3,
                                   (unsigned int)a4,
                                   v16,
                                   v18);
      if ( a2 )
      {
        do
        {
          v13 = v11[v12];
          if ( v13 )
          {
            (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v11[v12]);
            v11 = hMem;
          }
          ++v12;
        }
        while ( v12 < (unsigned int)a2 );
      }
      LocalFree(v11);
    }
  }
  return ExplorerCommandFromDef;
}

/*
 * XREFs of _StartNetConnectDisconnectDialog @ 0x69AE0E04
 * Callers:
 *     _SHStartNetConnectionDialogW@12 @ 0x69AD4B50 (_SHStartNetConnectionDialogW@12.c)
 *     _SHStartNetConnectionDialogA@12 @ 0x69AE0E90 (_SHStartNetConnectionDialogA@12.c)
 *     _SHStartNetDisconnectionDialog@8 @ 0x69AE0EF0 (_SHStartNetDisconnectionDialog@8.c)
 *     ?_OnMapDrive@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23740 (-_OnMapDrive@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnMapDrivePunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23750 (-_OnMapDrivePunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25190 (-_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __userpurge StartNetConnectDisconnectDialog@<eax>(
        int a1@<edx>,
        char a2@<cl>,
        unsigned int a3@<esi>,
        int a4,
        unsigned __int16 *a5)
{
  int v6; // edi
  char v7; // al
  char *v8; // esi
  unsigned int v11; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-10h]
  void **v13; // [esp+4h] [ebp-Ch]
  void *pData; // [esp+8h] [ebp-8h] BYREF
  char v15; // [esp+Fh] [ebp-1h]

  v15 = a2;
  v6 = CTLocalAllocPolicy::Alloc(64, (void *)0x21C, &pData, v11, v13);
  if ( v6 >= 0 )
  {
    v7 = v15;
    v8 = (char *)pData;
    *(_DWORD *)pData = a1;
    *((_DWORD *)v8 + 131) = a4;
    v8[528] = v7;
    if ( a5 )
      StringCchCopyW(260, v8 + 4, a5, a3, v12);
    GetCursorPos((LPPOINT)(v8 + 532));
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)_NetConnectDisconnectThreadProc, v8, 0xCu, 0) )
      LocalFree(v8);
  }
  return v6;
}

/*
 * XREFs of ??0CExecuteCommandBase@@QEAA@XZ @ 0x18010A63C
 * Callers:
 *     ??0COpenControlPanel@@QEAA@XZ @ 0x18010A444 (--0COpenControlPanel@@QEAA@XZ.c)
 *     CRunAsNewUser_CreateInstance @ 0x1801DEEA0 (CRunAsNewUser_CreateInstance.c)
 *     ??0CPlayExecute@@QEAA@XZ @ 0x18027CAE4 (--0CPlayExecute@@QEAA@XZ.c)
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x180287578 (-s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU.c)
 *     CRestoreLibrariesExecute_CreateInstance @ 0x1802ED070 (CRestoreLibrariesExecute_CreateInstance.c)
 *     CRestoreFavoriteLinksExecute_CreateInstance @ 0x180318310 (CRestoreFavoriteLinksExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x180345190 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CScfFileExecute_CreateInstance @ 0x18037E820 (CScfFileExecute_CreateInstance.c)
 *     CHelpExecute_CreateInstance @ 0x1803803B0 (CHelpExecute_CreateInstance.c)
 *     ??0CDiscImageMountVerb@@QEAA@XZ @ 0x1803BE7EC (--0CDiscImageMountVerb@@QEAA@XZ.c)
 *     CCleanRecentDocsCommand_CreateInstance @ 0x1803D84A0 (CCleanRecentDocsCommand_CreateInstance.c)
 *     CExecuteOpenSearchDescription_CreateInstance @ 0x180514FD0 (CExecuteOpenSearchDescription_CreateInstance.c)
 * Callees:
 *     <none>
 */

CExecuteCommandBase *__fastcall CExecuteCommandBase::CExecuteCommandBase(CExecuteCommandBase *this)
{
  CExecuteCommandBase *result; // rax

  *((_QWORD *)this + 5) = 1LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CExecuteCommandBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CExecuteCommandBase::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &CExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)((char *)this + 52) = 0LL;
  result = this;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}

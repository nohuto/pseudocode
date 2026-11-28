/*
 * XREFs of IsComCtl32Present @ 0x18011EBD8
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18002A428 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18002A518 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18002A614 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x180322474 (--0COperationStatusService@@AEAA@XZ.c)
 *     ??0CheckboxContentElement@@QEAA@XZ @ 0x180484750 (--0CheckboxContentElement@@QEAA@XZ.c)
 *     ??0CheckboxElement@@QEAA@XZ @ 0x1804847C0 (--0CheckboxElement@@QEAA@XZ.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x18048825C (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801170D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al

  if ( dword_180700890 == 1 )
    return 1;
  if ( dword_180700890 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_180700890 = 2;
  return result;
}

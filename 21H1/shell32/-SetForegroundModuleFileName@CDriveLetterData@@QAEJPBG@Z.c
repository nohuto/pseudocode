/*
 * XREFs of ?SetForegroundModuleFileName@CDriveLetterData@@QAEJPBG@Z @ 0x69C22124
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CDriveLetterData::SetForegroundModuleFileName(HLOCAL *this, unsigned __int16 *a2)
{
  _DWORD *v2; // esi

  v2 = this + 4;
  LocalFree(this[4]);
  *v2 = 0;
  return _AllocStringWorker<CTLocalAllocPolicy>(a2, wcslen(a2), 1, v2);
}

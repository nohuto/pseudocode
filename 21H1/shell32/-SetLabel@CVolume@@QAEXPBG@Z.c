/*
 * XREFs of ?SetLabel@CVolume@@QAEXPBG@Z @ 0x69976329
 * Callers:
 *     ?_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z @ 0x6997524B (-_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z @ 0x699760A3 (-_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z.c)
 *     ?_GetGVILabel@CMtPtLocal@@EAEHPAGK@Z @ 0x69B587A0 (-_GetGVILabel@CMtPtLocal@@EAEHPAGK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CVolume::SetLabel(HLOCAL *this, const unsigned __int16 *pszSrch)
{
  _RTL_CRITICAL_SECTION *v3; // esi

  v3 = (_RTL_CRITICAL_SECTION *)(this + 34);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 34));
  LocalFree(this[40]);
  this[40] = StrDupW(pszSrch);
  LeaveCriticalSection(v3);
}

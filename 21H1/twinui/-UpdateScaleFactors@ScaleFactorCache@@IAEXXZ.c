/*
 * XREFs of ?UpdateScaleFactors@ScaleFactorCache@@IAEXXZ @ 0x103EABA3
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x10124C50 (-Run@-$CTaskWrapper@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KGXPAXE@Z @ 0x103EAB70 (-UpdateScaleFactorTimerCallback@ScaleFactorCache@@KGXPAXE@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SaveScaleFactors@ScaleFactorCache@@IAEXXZ @ 0x103EA99F (-SaveScaleFactors@ScaleFactorCache@@IAEXXZ.c)
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QAEXXZ @ 0x103EAC05 (-RemoveStaleScaleFactors@ScaleFactorInfo@@QAEXXZ.c)
 */

void __thiscall ScaleFactorCache::UpdateScaleFactors(ScaleFactorCache *this)
{
  HMODULE Library; // eax
  HMODULE v3; // edi
  BOOL (__cdecl *EnumDisplayMonitors)(HDC, LPCRECT, MONITORENUMPROC, LPARAM); // eax

  ScaleFactorInfo::RemoveStaleScaleFactors(this);
  Library = LoadLibraryExW(L"user32.dll", 0, 0);
  v3 = Library;
  if ( Library )
  {
    EnumDisplayMonitors = (BOOL (__cdecl *)(HDC, LPCRECT, MONITORENUMPROC, LPARAM))GetProcAddress(
                                                                                     Library,
                                                                                     "EnumDisplayMonitors");
    if ( EnumDisplayMonitors )
    {
      ((void (__thiscall *)(BOOL (__cdecl *)(HDC, LPCRECT, MONITORENUMPROC, LPARAM), _DWORD, _DWORD, int (__stdcall *)(HMONITOR, HDC, struct tagRECT *, ScaleFactorInfo *), ScaleFactorCache *))EnumDisplayMonitors)(
        EnumDisplayMonitors,
        0,
        0,
        ScaleFactorCache::UpdateScaleFactorForMonitor,
        this);
      if ( *((_BYTE *)this + 356) )
        ScaleFactorCache::SaveScaleFactors(this);
    }
    FreeLibrary(v3);
  }
}

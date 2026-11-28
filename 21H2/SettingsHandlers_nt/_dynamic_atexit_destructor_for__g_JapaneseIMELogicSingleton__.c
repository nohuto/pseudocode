/*
 * XREFs of _dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__ @ 0x180245DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

int dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__()
{
  void *v0; // rcx

  v0 = qword_180340A68;
  qword_180340A68 = 0LL;
  g_JapaneseIMELogicSingleton = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  if ( v0 )
    operator delete(v0);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&g_JapaneseIMELogicSingleton);
}

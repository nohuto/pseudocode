/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x180246340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__()
{
  if ( qword_180345208 )
  {
    CoTaskMemFree(qword_180345208);
    qword_180345208 = 0LL;
  }
  xmmword_180345210 = 0LL;
  if ( qword_1803451E8 )
  {
    CoTaskMemFree(qword_1803451E8);
    qword_1803451E8 = 0LL;
  }
  xmmword_1803451F0 = 0LL;
  if ( qword_1803451C8 )
  {
    CoTaskMemFree(qword_1803451C8);
    qword_1803451C8 = 0LL;
  }
  xmmword_1803451D0 = 0LL;
}

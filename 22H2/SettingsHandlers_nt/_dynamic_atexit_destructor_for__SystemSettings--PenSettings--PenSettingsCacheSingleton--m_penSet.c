/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x180244C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__()
{
  if ( qword_180343208 )
  {
    CoTaskMemFree(qword_180343208);
    qword_180343208 = 0LL;
  }
  xmmword_180343210 = 0LL;
  if ( qword_1803431E8 )
  {
    CoTaskMemFree(qword_1803431E8);
    qword_1803431E8 = 0LL;
  }
  xmmword_1803431F0 = 0LL;
  if ( qword_1803431C8 )
  {
    CoTaskMemFree(qword_1803431C8);
    qword_1803431C8 = 0LL;
  }
  xmmword_1803431D0 = 0LL;
}

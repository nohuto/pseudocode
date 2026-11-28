/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x1802457F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x180091A68 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  xmmword_18033FB00 = 0LL;
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)&xmmword_18033FAD0);
  if ( xmmword_18033FAA0 )
  {
    CoTaskMemFree(xmmword_18033FAA0);
    xmmword_18033FAA0 = 0LL;
  }
  *(&xmmword_18033FAA0 + 1) = 0LL;
  qword_18033FAB0 = 0LL;
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
}

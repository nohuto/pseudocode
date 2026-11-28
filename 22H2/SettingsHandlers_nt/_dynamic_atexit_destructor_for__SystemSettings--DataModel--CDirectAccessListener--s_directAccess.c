/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180244130
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x180090C88 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  xmmword_18033DB00 = 0LL;
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)&xmmword_18033DAD0);
  if ( xmmword_18033DAA0 )
  {
    CoTaskMemFree(xmmword_18033DAA0);
    xmmword_18033DAA0 = 0LL;
  }
  *(&xmmword_18033DAA0 + 1) = 0LL;
  qword_18033DAB0 = 0LL;
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
}

/*
 * XREFs of ??_ECQuietHoursManager@@EEAAPEAXI@Z @ 0x180349284
 * Callers:
 *     ??_ECQuietHoursManager@@GCI@EAAPEAXI@Z @ 0x1800F2190 (--_ECQuietHoursManager@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CQuietHoursManager@@EEAA@XZ @ 0x1803490B8 (--1CQuietHoursManager@@EEAA@XZ.c)
 */

CQuietHoursManager *__fastcall CQuietHoursManager::`vector deleting destructor'(CQuietHoursManager *this, char a2)
{
  CQuietHoursManager::~CQuietHoursManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

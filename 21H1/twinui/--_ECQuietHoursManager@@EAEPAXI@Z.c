/*
 * XREFs of ??_ECQuietHoursManager@@EAEPAXI@Z @ 0x10345610
 * Callers:
 *     ??_ECQuietHoursManager@@GBE@AEPAXI@Z @ 0x10160A50 (--_ECQuietHoursManager@@GBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CQuietHoursManager@@EAE@XZ @ 0x103454C9 (--1CQuietHoursManager@@EAE@XZ.c)
 */

CQuietHoursManager *__thiscall CQuietHoursManager::`vector deleting destructor'(CQuietHoursManager *this, char a2)
{
  CQuietHoursManager::~CQuietHoursManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

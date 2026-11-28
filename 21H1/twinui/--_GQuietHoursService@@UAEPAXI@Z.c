/*
 * XREFs of ??_GQuietHoursService@@UAEPAXI@Z @ 0x10345FCE
 * Callers:
 *     ??_EQuietHoursService@@WM@AEPAXI@Z @ 0x10160AB0 (--_EQuietHoursService@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1QuietHoursService@@UAE@XZ @ 0x10345E03 (--1QuietHoursService@@UAE@XZ.c)
 */

QuietHoursService *__thiscall QuietHoursService::`scalar deleting destructor'(QuietHoursService *this, char a2)
{
  QuietHoursService::~QuietHoursService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

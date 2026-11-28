/*
 * XREFs of ??_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z @ 0x1803D30A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppSuggestedLocationsIconHandler@@EEAA@XZ @ 0x1803D2F60 (--1CAppSuggestedLocationsIconHandler@@EEAA@XZ.c)
 */

CAppSuggestedLocationsIconHandler *__fastcall CAppSuggestedLocationsIconHandler::`vector deleting destructor'(
        CAppSuggestedLocationsIconHandler *this,
        char a2)
{
  CAppSuggestedLocationsIconHandler::~CAppSuggestedLocationsIconHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}

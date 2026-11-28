/*
 * XREFs of ??_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z @ 0x18012E21C
 * Callers:
 *     ??_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z @ 0x18015A5E0 (--_ELaunchSpotlightHotspotHandler@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LaunchSpotlightHotspotHandler@@EEAA@XZ @ 0x18012DEA8 (--1LaunchSpotlightHotspotHandler@@EEAA@XZ.c)
 */

LaunchSpotlightHotspotHandler *__fastcall LaunchSpotlightHotspotHandler::`vector deleting destructor'(
        LaunchSpotlightHotspotHandler *this,
        char a2)
{
  LaunchSpotlightHotspotHandler::~LaunchSpotlightHotspotHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x100);
  return this;
}

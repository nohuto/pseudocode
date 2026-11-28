/*
 * XREFs of ??_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801746A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18016D3D4 (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::`scalar deleting destructor'(char **this, char a2)
{
  _Mtx_destroy_in_situ((_Mtx_t)(this + 42));
  Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1A8);
  return this;
}

/*
 * XREFs of ?Next@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x180275DC0
 * Callers:
 *     ?Next@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180275A90 (-Next@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::Next(Microsoft::Diagnostics::EventMonitor *this)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // r8

  ++*((_DWORD *)this + 16);
  *((_DWORD *)this + 18) = *((_DWORD *)this + 17);
  v1 = *((_QWORD *)this + 5);
  v2 = (*((_QWORD *)this + 6) - v1 + 3) >> 2;
  if ( v1 > *((_QWORD *)this + 6) )
    v2 = 0LL;
  if ( v2 )
    memset_0(*((void **)this + 5), 0, 4 * v2);
}

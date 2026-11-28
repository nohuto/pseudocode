/*
 * XREFs of ??1CEndpointMonitor@@QAE@XZ @ 0x103C3A57
 * Callers:
 *     ?Release@CEndpointMonitor@@UAGKXZ @ 0x103C39E0 (-Release@CEndpointMonitor@@UAGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CEndpointMonitor::~CEndpointMonitor(CEndpointMonitor *this)
{
  int v2; // ecx
  int v3; // ecx

  v2 = *((_DWORD *)this + 3);
  *(_DWORD *)this = &CEndpointMonitor::`vftable';
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    *((_DWORD *)this + 3) = 0;
  }
  v3 = *((_DWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 4));
    *((_DWORD *)this + 4) = 0;
  }
}

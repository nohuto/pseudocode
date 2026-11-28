/*
 * XREFs of ??1CEndpointManager@@QAE@XZ @ 0x103C3316
 * Callers:
 *     ?Release@CEndpointManager@@UAGKXZ @ 0x103C15C0 (-Release@CEndpointManager@@UAGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@CEndpointMonitor@@UAGKXZ @ 0x103C39E0 (-Release@CEndpointMonitor@@UAGKXZ.c)
 */

void __thiscall CEndpointManager::~CEndpointManager(CEndpointManager *this)
{
  int *v2; // edx
  int v3; // ecx
  unsigned int v4; // ebx
  _DWORD *v5; // edx
  int v6; // ebx
  int v7; // ecx
  unsigned int v8; // [esp+8h] [ebp-4h]

  v2 = (int *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CEndpointManager::`vftable';
  if ( v2 )
  {
    v3 = *v2;
    v4 = 0;
    v8 = 0;
    if ( (*v2 & 0xFFFFFFF) != 0 )
    {
      do
      {
        v5 = v2 + 1;
        if ( ((unsigned int)&_ImageBase & v3) != 0 )
          v5 = (_DWORD *)*v5;
        v6 = v5[v4];
        if ( !*(_BYTE *)(v6 + 4) )
          (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(v6 + 12) + 16))(
            *(_DWORD *)(**(_DWORD **)(v6 + 12) + 16),
            *(_DWORD *)(v6 + 12),
            v6);
        CEndpointMonitor::Release((CEndpointMonitor *)v6);
        v2 = (int *)*((_DWORD *)this + 3);
        v4 = v8 + 1;
        v8 = v4;
        v3 = *v2;
      }
      while ( v4 < (*v2 & 0xFFFFFFFu) );
    }
  }
  v7 = *((_DWORD *)this + 1);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), *((_DWORD *)this + 1));
}

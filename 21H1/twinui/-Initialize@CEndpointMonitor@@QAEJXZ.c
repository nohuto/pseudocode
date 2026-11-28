/*
 * XREFs of ?Initialize@CEndpointMonitor@@QAEJXZ @ 0x103C3A9C
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z @ 0x103C343B (-CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CEndpointMonitor::Initialize(CEndpointMonitor *this)
{
  int result; // eax
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int, _DWORD, char *); // ecx
  int v4; // [esp-14h] [ebp-1Ch]

  v4 = *((_DWORD *)this + 2);
  result = (*(int (__thiscall **)(_DWORD, int, GUID *, int, _DWORD, char *))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             &_GUID_c02216f6_8c67_4b5b_9d00_d008e73e0064,
             23,
             0,
             (char *)this + 16);
  if ( result >= 0 )
  {
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, GUID *, int, _DWORD, char *))(**((_DWORD **)this + 2) + 12);
    result = v3(v3, *((_DWORD *)this + 2), &_GUID_5cdf2c82_841e_4546_9722_0cf74078229a, 23, 0, (char *)this + 12);
    if ( result >= 0 )
      return (*(int (__thiscall **)(_DWORD, _DWORD, CEndpointMonitor *))(**((_DWORD **)this + 3) + 12))(
               *(_DWORD *)(**((_DWORD **)this + 3) + 12),
               *((_DWORD *)this + 3),
               this);
  }
  return result;
}

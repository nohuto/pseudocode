/*
 * XREFs of ?StartMiracastDeviceEnumeration@ProjectCharmSession@@UAGJXZ @ 0x10374670
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

int __stdcall ProjectCharmSession::StartMiracastDeviceEnumeration(ProjectCharmSession *this)
{
  int v1; // esi

  v1 = 0;
  if ( *((_BYTE *)this + 100) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        14,
        (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        13,
        (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
    v1 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 20) + 16))(
           *(_DWORD *)(**((_DWORD **)this + 20) + 16),
           *((_DWORD *)this + 20));
    if ( v1 >= 0 )
      *((_BYTE *)this + 100) = 1;
  }
  return v1;
}

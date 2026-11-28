/*
 * XREFs of SHRegOpenKeyMergeWow64 @ 0x180082EC0
 * Callers:
 *     SHRegGetStringValueMergeWow64 @ 0x18000520C (SHRegGetStringValueMergeWow64.c)
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x180043DE8 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180043EB4 (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180082A70 (-EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringA.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180249674 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x1802AD810 (SHExtCoCreateInstanceCheckCategory.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 */

__int64 __fastcall SHRegOpenKeyMergeWow64(HKEY hKey, LPCWSTR lpSubKey, __int64 a3, HKEY *phkResult)
{
  LSTATUS v7; // eax
  signed int v8; // ebx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  void *v12; // rsp
  void *v13; // rsp
  ULONG v14; // edx
  __int64 v15; // rsi
  ULONG *v16; // rax
  USHORT v17; // r14
  LSTATUS v18; // eax
  ULONG SystemInformation[2]; // [rsp+30h] [rbp+0h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp+8h] BYREF

  *phkResult = 0LL;
  v7 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, phkResult);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 < 0 && NtCurrentTeb()->WowTebOffset >= 0 )
  {
    InputBuffer = 0LL;
    if ( NtQuerySystemInformationEx(SystemSupportedProcessorArchitectures, &InputBuffer, 8u, 0LL, 0, SystemInformation) == -1073741789 )
    {
      v10 = SystemInformation[0] + 15LL;
      if ( v10 <= SystemInformation[0] )
        v10 = 0xFFFFFFFFFFFFFF0LL;
      v11 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
      v12 = alloca(v11);
      v13 = alloca(v11);
      if ( NtQuerySystemInformationEx(
             SystemSupportedProcessorArchitectures,
             &InputBuffer,
             8u,
             SystemInformation,
             SystemInformation[0],
             SystemInformation) >= 0 )
      {
        v14 = SystemInformation[0];
        LODWORD(v15) = 0;
        if ( LOWORD(SystemInformation[0]) )
        {
          v16 = SystemInformation;
          do
          {
            if ( (v14 & 0x60000) == 0x20000 )
            {
              v17 = Wow64SetThreadDefaultGuestMachine(*(_WORD *)v16);
              v18 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20219u, phkResult);
              v8 = v18;
              if ( v18 > 0 )
                v8 = (unsigned __int16)v18 | 0x80070000;
              Wow64SetThreadDefaultGuestMachine(v17);
              if ( v8 >= 0 )
                break;
            }
            v15 = (unsigned int)(v15 + 1);
            v16 = &SystemInformation[v15];
            v14 = *v16;
          }
          while ( (unsigned __int16)*v16 );
        }
      }
    }
  }
  return (unsigned int)v8;
}

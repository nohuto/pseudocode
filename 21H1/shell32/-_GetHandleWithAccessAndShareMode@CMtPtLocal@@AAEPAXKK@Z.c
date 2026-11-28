/*
 * XREFs of ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z @ 0x69B58955
 * Callers:
 *     ?CloseSession@CMtPtLocal@@UAEXXZ @ 0x69B55A90 (-CloseSession@CMtPtLocal@@UAEXXZ.c)
 *     ?Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55B90 (-Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z.c)
 *     ?GetBusType@CMtPtLocal@@AAEJPAW4_STORAGE_BUS_TYPE@@@Z @ 0x69B56498 (-GetBusType@CMtPtLocal@@AAEJPAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?IsDirty@CMtPtLocal@@UAEHXZ @ 0x69B574E0 (-IsDirty@CMtPtLocal@@UAEHXZ.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QAEHXZ @ 0x69B579D2 (-IsVirtualDevice@CMtPtLocal@@QAEHXZ.c)
 *     ?_ForceCheckMediaPresent@CMtPtLocal@@AAEHXZ @ 0x69B58360 (-_ForceCheckMediaPresent@CMtPtLocal@@AAEHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x699664DE (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HANDLE __thiscall CMtPtLocal::_GetHandleWithAccessAndShareMode(CMtPtLocal *this, DWORD dwDesiredAccess, DWORD a3)
{
  int v3; // edx
  int v4; // ecx
  unsigned __int16 *v5; // edi
  WCHAR *v6; // ecx
  int v7; // edx
  WCHAR v8; // ax
  unsigned int v10; // [esp+0h] [ebp-70h]
  DWORD dwShareMode; // [esp+4h] [ebp-6Ch]
  WCHAR FileName[48]; // [esp+8h] [ebp-68h] BYREF
  __int16 v13; // [esp+68h] [ebp-8h]

  dwShareMode = a3;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    StringCchCopyW(
      50,
      (char *)FileName,
      *(unsigned __int16 **)(*(_DWORD *)(v3 + 556) + 4),
      v10,
      (const unsigned __int16 *)dwShareMode);
    v13 = 0;
  }
  else
  {
    v5 = (unsigned __int16 *)(v3 + 32);
    if ( GetVolumeNameForVolumeMountPointWithTimeout((unsigned __int16 *)(v3 + 32), (char *)FileName, v4) )
    {
      v13 = 0;
    }
    else
    {
      v6 = FileName;
      v7 = 50;
      do
      {
        if ( v7 == -2147483596 )
          break;
        v8 = *(WCHAR *)((char *)v6 + (char *)L"\\\\.\\A:" - (char *)FileName);
        if ( !v8 )
          break;
        *v6++ = v8;
        --v7;
      }
      while ( v7 );
      if ( !v7 )
        --v6;
      *v6 = 0;
      FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*v5);
    }
  }
  return CreateFileW(FileName, dwDesiredAccess, dwShareMode, 0, 3u, 0, 0);
}

/*
 * XREFs of ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801AEE84
 * Callers:
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801AF2A8 (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x1801AF360 (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x1801AF6A0 (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B293C (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 *     ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801B2CA0 (-get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAAPEAU_rdpListener@RemoteDesktop@SystemSettings@@QEAU234@AEBU234@@Z @ 0x1801B6954 (--$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@-$vector@U_rdpListener@Re.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::FindAllRDPWinstation(__int64 a1)
{
  DWORD v2; // r14d
  unsigned __int32 v3; // ebx
  DWORD i; // edx
  HKEY v5; // r15
  int v6; // ebx
  int v7; // edi
  LSTATUS ValueW; // eax
  LSTATUS v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v21; // [rsp+5Ch] [rbp-A4h] BYREF
  DWORD v22[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 pvData[8]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v24; // [rsp+80h] [rbp-80h]
  __int128 v25; // [rsp+90h] [rbp-70h]
  __int128 v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  WCHAR Name[40]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR SubKey[61]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v30[406]; // [rsp+18Ah] [rbp+8Ah] BYREF

  wcscpy((wchar_t *)SubKey, L"system\\currentcontrolset\\control\\Terminal Server\\winstations");
  hkey = 0LL;
  memset_0(v30, 0, 0x18EuLL);
  cchName = 32;
  v19 = 0;
  v22[0] = 4;
  v2 = 0;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 8u, &hkey);
  if ( !v3 )
  {
    for ( i = 0; ; i = v2 )
    {
      v3 = RegEnumKeyExW(hkey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v3 )
        goto LABEL_22;
      cchName = 32;
      ++v2;
      if ( (unsigned int)_o__wcsicmp(Name, L"console") )
        break;
LABEL_20:
      ;
    }
    v5 = hkey;
    pcbData = 78;
    v18 = 0;
    v6 = 0;
    v21 = 4;
    v7 = 0;
    ValueW = RegGetValueW(hkey, Name, L"LoadableProtocol_Object", 2u, 0LL, pvData, &pcbData);
    if ( ValueW == 2 )
      goto LABEL_8;
    if ( ValueW )
      goto LABEL_16;
    if ( !(unsigned int)_o__wcsicmp(pvData, L"{5828227c-20cf-4408-b73f-73ab70b8849f}")
      || !(unsigned int)_o__wcsicmp(pvData, L"{18b726bb-6fe6-4fb9-9276-ed57ce7c7cb2}") )
    {
LABEL_8:
      v7 = 1;
    }
    v9 = RegGetValueW(v5, Name, L"WdFlag", 0x18u, 0LL, &v18, &v21);
    if ( v9 == 2 )
    {
      v10 = 0;
LABEL_13:
      if ( v7 && !v10 )
        v6 = 1;
      goto LABEL_16;
    }
    if ( !v9 )
    {
      v10 = v18 & 0x8000;
      goto LABEL_13;
    }
LABEL_16:
    if ( v6 )
    {
      RegGetValueW(hkey, Name, L"PortNumber", 4u, 0LL, &v19, v22);
      memset_0(pvData, 0, 0x42uLL);
      HIDWORD(v27) = 0;
      StringCchCopyW((char *)pvData, 33LL, (char *)Name);
      v11 = *(_QWORD *)(a1 + 8);
      HIDWORD(v27) = v19;
      if ( *(_QWORD *)(a1 + 16) == v11 )
      {
        std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Emplace_reallocate<SystemSettings::RemoteDesktop::_rdpListener const &>(
          a1,
          v11,
          pvData);
      }
      else
      {
        v12 = v24;
        *(_OWORD *)v11 = *(_OWORD *)pvData;
        v13 = v25;
        *(_OWORD *)(v11 + 16) = v12;
        v14 = v26;
        *(_OWORD *)(v11 + 32) = v13;
        *(_QWORD *)&v13 = v27;
        *(_OWORD *)(v11 + 48) = v14;
        *(_QWORD *)(v11 + 64) = v13;
        *(_QWORD *)(a1 + 8) += 72LL;
      }
    }
    goto LABEL_20;
  }
LABEL_22:
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}

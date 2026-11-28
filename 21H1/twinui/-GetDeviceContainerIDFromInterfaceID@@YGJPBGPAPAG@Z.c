/*
 * XREFs of ?GetDeviceContainerIDFromInterfaceID@@YGJPBGPAPAG@Z @ 0x1036FB5D
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UAGJPBG@Z @ 0x103745E0 (-StartDeviceUninstall@ProjectCharmSession@@UAGJPBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __fastcall GetDeviceContainerIDFromInterfaceID(int a1, LPOLESTR *a2)
{
  int ObjectProperties; // esi
  int v4; // ecx
  int v5; // eax
  unsigned int *v6; // esi
  HRESULT v7; // eax
  LPOLESTR v8; // eax
  int v11; // [esp+10h] [ebp-28h] BYREF
  LPOLESTR lpsz; // [esp+14h] [ebp-24h] BYREF
  int v13; // [esp+18h] [ebp-20h]
  int v14; // [esp+1Ch] [ebp-1Ch]
  int v15; // [esp+20h] [ebp-18h] BYREF
  IID rclsid; // [esp+24h] [ebp-14h] BYREF

  if ( dword_10441A3C > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_10441A3C);
    if ( dword_10441A3C == -1 )
    {
      qmemcpy(&unk_104416FC, &DEVPKEY_Device_ContainerId, 0x14u);
      dword_10441710 = 0;
      dword_10441714 = 0;
      _Init_thread_footer(&dword_10441A3C);
    }
  }
  lpsz = 0;
  v13 = 0;
  v14 = 0;
  *a2 = 0;
  ObjectProperties = DevGetObjectProperties(1, a1, 0, 1, &unk_104416FC, &v11, &v15);
  if ( ObjectProperties >= 0 )
  {
    v4 = v11;
    v5 = v15;
    if ( v11 && *(_DWORD *)(v15 + 28) == 13 )
    {
      v6 = *(unsigned int **)(v15 + 36);
      rclsid.Data1 = *v6++;
      *(_DWORD *)&rclsid.Data2 = *v6++;
      *(_DWORD *)rclsid.Data4 = *v6;
      *(_DWORD *)&rclsid.Data4[4] = v6[1];
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&lpsz);
      v13 = -1;
      v14 = -1;
      v7 = StringFromCLSID(&rclsid, &lpsz);
      v4 = v11;
      ObjectProperties = v7;
      v5 = v15;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v4, v5);
    v15 = 0;
    if ( ObjectProperties >= 0 )
    {
      v8 = lpsz;
      lpsz = 0;
      v14 = 0;
      v13 = 0;
      *a2 = v8;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&lpsz);
  return ObjectProperties;
}

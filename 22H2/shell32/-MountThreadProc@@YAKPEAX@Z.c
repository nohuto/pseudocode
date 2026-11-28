/*
 * XREFs of ?MountThreadProc@@YAKPEAX@Z @ 0x1803BFFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801EA998 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowElevationPromptSuppressedError @ 0x18023E3EC (ShowElevationPromptSuppressedError.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803BED90 (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x1803BEDD4 (-GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x1803BFC8C (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803C022C (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x1803C0318 (-ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MountThreadProc(LPSTREAM *a1)
{
  HRESULT InterfaceAndReleaseStream; // ebx
  HWND v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edi
  HRESULT InstanceAsAdmin; // eax
  unsigned int v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  void *v11[2]; // [rsp+38h] [rbp-18h] BYREF

  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
  v3 = (HWND)a1[1];
  LocalFree(a1);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    LODWORD(v11[0]) = 0;
    GetAggregatedImageTypes((struct IShellItemArray *)ppv, (enum DISC_IMAGE_TYPE_FLAGS *)v11);
    v6 = (unsigned int)v11[0];
    if ( LODWORD(v11[0]) )
    {
      if ( ElevationRequiredForTypes((char)v11[0]) )
      {
        v11[0] = 0LL;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v3,
                            &CLSID_ElevatableDiscImageMount,
                            &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                            v11);
        v8 = InstanceAsAdmin;
        if ( InstanceAsAdmin < 0 )
        {
          if ( InstanceAsAdmin == -2147023636 )
            ShowElevationPromptSuppressedError(v3);
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, _QWORD, HWND))(*(_QWORD *)v11[0] + 24LL))(
                 v11[0],
                 ppv,
                 0LL,
                 0LL,
                 v3);
        }
        if ( v11[0] )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
      }
      else
      {
        v8 = MountDiscImages((struct IShellItem *)ppv, 0, 0LL, v3);
      }
    }
    else
    {
      v8 = -2147024674;
    }
    if ( v8 && v8 != -2147023673 )
      ShowMountErrorDialog(v8, (struct IShellItemArray *)ppv, v3);
    SQMMountIfEnabled(v8, ppv, v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_DiscImage_MountVerb_Stop, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return 0LL;
}

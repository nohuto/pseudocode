/*
 * XREFs of ?MountThreadProc@@YGKPAX@Z @ 0x69B951B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x69A292C1 (-CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z.c)
 *     _ShowElevationPromptSuppressedError@4 @ 0x69A6792C (_ShowElevationPromptSuppressedError@4.c)
 *     ?ElevationRequiredForTypes@@YG_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B942D0 (-ElevationRequiredForTypes@@YG_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetAggregatedImageTypes@@YGJPAUIShellItemArray@@PAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x69B9430A (-GetAggregatedImageTypes@@YGJPAUIShellItemArray@@PAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z @ 0x69B94F31 (-MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z.c)
 *     ?SQMMountIfEnabled@@YGXJPAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B9537F (-SQMMountIfEnabled@@YGXJPAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ShowMountErrorDialog@@YGXJPAUIShellItemArray@@PAUHWND__@@@Z @ 0x69B95441 (-ShowMountErrorDialog@@YGXJPAUIShellItemArray@@PAUHWND__@@@Z.c)
 */

DWORD __stdcall MountThreadProc(LPSTREAM *hMem)
{
  HRESULT InterfaceAndReleaseStream; // eax
  HWND v2; // ebx
  int v3; // esi
  struct IShellItemArray *v4; // ecx
  HRESULT v5; // eax
  int v6; // edi
  enum DISC_IMAGE_TYPE_FLAGS *v8; // [esp+0h] [ebp-3Ch]
  struct _GUID *v9; // [esp+0h] [ebp-3Ch]
  bool v10; // [esp+4h] [ebp-38h]
  void **v11; // [esp+4h] [ebp-38h]
  int v12; // [esp+10h] [ebp-2Ch] BYREF
  struct _GUID v13; // [esp+14h] [ebp-28h] BYREF
  int v14; // [esp+38h] [ebp-4h]

  *(_DWORD *)&v13.Data2 = 0;
  v14 = 0;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                *hMem,
                                &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                (LPVOID *)&v13.Data2);
  v2 = (HWND)hMem[1];
  v3 = InterfaceAndReleaseStream;
  LocalFree(hMem);
  if ( v3 >= 0 )
  {
    v12 = 0;
    GetAggregatedImageTypes(&v12, *(int *)&v13.Data2, v4, v8, v10);
    if ( v12 )
    {
      if ( ElevationRequiredForTypes(v12) )
      {
        v13.Data1 = 0;
        LOBYTE(v14) = 1;
        v5 = CoCreateInstanceAsAdmin(
               &CLSID_ElevatableDiscImageMount,
               (va_list)v2,
               &_GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
               &v13,
               v9,
               v11);
        v6 = v5;
        if ( v5 < 0 )
        {
          if ( v5 == -2147023636 )
            ShowElevationPromptSuppressedError(v2);
        }
        else
        {
          v6 = (*(int (__thiscall **)(_DWORD, unsigned int, _DWORD, _DWORD, _DWORD, HWND))(*(_DWORD *)v13.Data1 + 12))(
                 *(_DWORD *)(*(_DWORD *)v13.Data1 + 12),
                 v13.Data1,
                 *(_DWORD *)&v13.Data2,
                 0,
                 0,
                 v2);
        }
        LOBYTE(v14) = 2;
        if ( v13.Data1 )
          (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v13.Data1 + 8))(
            *(_DWORD *)(*(_DWORD *)v13.Data1 + 8),
            v13.Data1);
        LOBYTE(v14) = 0;
      }
      else
      {
        v6 = MountDiscImages(0, *(int *)&v13.Data2, 0, (unsigned int)v2, &v9->Data1, (HWND)v11);
      }
    }
    else
    {
      v6 = -2147024674;
    }
    if ( v6 && v6 != -2147023673 )
      ShowMountErrorDialog(v2, (struct IShellItemArray *)v9, (HWND)v11);
    SQMMountIfEnabled(v6, *(_DWORD *)&v13.Data2, v12);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v4,
      (const EVENT_DESCRIPTOR *)Shell32_DiscImage_MountVerb_Stop,
      (int)v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13.Data4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13.Data2);
  return 0;
}

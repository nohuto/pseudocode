/*
 * XREFs of ?OnSearchTextNotify@CWordWheel@@UAGJPBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x698B20C0
 * Callers:
 *     ?OnSearchTextNotify@CDefView@@UAGJPBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x698B1BD0 (-OnSearchTextNotify@CDefView@@UAGJPBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x698CA0C7 (_McTemplateU0z_EventWriteTransfer@12.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

int __stdcall CWordWheel::OnSearchTextNotify(int a1, const WCHAR *psz, int a3, char a4)
{
  int v4; // esi
  bool v5; // zf
  void *v7; // [esp+Ch] [ebp-8h] BYREF
  void *v8; // [esp+10h] [ebp-4h] BYREF

  v4 = 0;
  if ( (a4 & 0xB) == 0 )
    goto LABEL_11;
  v5 = *(_DWORD *)(a1 + 8) ? CompareStringOrdinal(psz, -1, *(LPCWCH *)(a1 + 8), -1, 0) == 2 : *psz == 0;
  if ( v5 && (a4 & 8) == 0 )
  {
    v4 = -2147467259;
  }
  else
  {
    if ( (a4 & 1) != 0 )
    {
      v8 = 0;
      if ( (*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, void **))(*(_DWORD *)(a1 + 4) + 12))(
             *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12),
             a1 + 4,
             &IID_ITrackEvents,
             &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
             &v8) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 16))(*(_DWORD *)(*(_DWORD *)v8 + 16), v8);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0z_EventWriteTransfer(psz);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
    }
    v7 = 0;
    v4 = (*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, void **))(*(_DWORD *)(a1 + 4) + 12))(
           *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12),
           a1 + 4,
           &IID_IFolderView,
           &_GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
           &v7);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, void *, const WCHAR *, int))(*(_DWORD *)v7 + 16))(
             *(_DWORD *)(*(_DWORD *)v7 + 16),
             v7,
             psz,
             a3);
    wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>(&v7);
  }
  if ( v4 >= 0 )
  {
LABEL_11:
    if ( (a4 & 4) != 0 )
    {
      if ( *(_DWORD *)(a1 + 8) && CompareStringOrdinal(psz, -1, *(LPCWCH *)(a1 + 8), -1, 0) == 2 )
        *(_DWORD *)(a1 + 20) = 1;
    }
    else
    {
      if ( (a4 & 8) != 0 )
      {
        *(_DWORD *)(a1 + 20) = 1;
        Str_SetPtrW((LPWSTR *)(a1 + 12), 0);
      }
      return Str_SetPtrW((LPWSTR *)(a1 + 8), psz) ? 0 : -2147024882;
    }
  }
  return v4;
}

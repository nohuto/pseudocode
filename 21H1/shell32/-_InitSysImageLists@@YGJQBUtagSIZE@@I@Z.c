/*
 * XREFs of ?_InitSysImageLists@@YGJQBUtagSIZE@@I@Z @ 0x69952045
 * Callers:
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ImageList_CoCreateInstance@16 @ 0x6995250D (_ImageList_CoCreateInstance@16.c)
 *     ?IUnknown_SetKeepAlive@@YGJPAUIUnknown@@H@Z @ 0x69952587 (-IUnknown_SetKeepAlive@@YGJPAUIUnknown@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall _InitSysImageLists(int a1, int a2)
{
  int v2; // esi
  HRESULT v3; // edi
  int i; // ebx
  _DWORD **v5; // ecx
  int v6; // eax
  int v7; // esi
  void *v8; // esi
  void (__thiscall *v9)(_DWORD, void *, DWORD, _BYTE *); // esi
  DWORD SysColor; // eax
  int v12; // eax
  int (__thiscall *v13)(_DWORD, void *, GUID *, int); // esi
  int v14; // eax
  void *v15; // eax
  struct IUnknown *v16; // [esp+0h] [ebp-34h]
  int v17; // [esp+4h] [ebp-30h]
  int v20; // [esp+14h] [ebp-20h]
  void *v21; // [esp+18h] [ebp-1Ch] BYREF
  void *v22; // [esp+1Ch] [ebp-18h] BYREF
  void *ppv; // [esp+20h] [ebp-14h] BYREF
  _BYTE v24[4]; // [esp+24h] [ebp-10h] BYREF
  _DWORD v25[2]; // [esp+28h] [ebp-Ch] BYREF

  v2 = a1;
  v3 = 0;
  for ( i = 0; i < 6; ++i )
  {
    v5 = *(_DWORD ***)(Global_WindowsStorage_Untyped_rgshil() + 4 * i);
    ppv = v5;
    if ( v5 )
    {
      v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v5)(
             **v5,
             v5,
             &_GUID_e94cc23b_0916_4ba6_93f4_aa52b5355ee8,
             &v21);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v21 + 12))(
               *(_DWORD *)(*(_DWORD *)v21 + 12),
               v21,
               a2);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)ppv + 68))(
                 *(_DWORD *)(*(_DWORD *)ppv + 68),
                 ppv,
                 *(_DWORD *)(a1 + 8 * i),
                 *(_DWORD *)(a1 + 8 * i + 4));
          if ( v3 >= 0 )
            v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv + 36))(
                   *(_DWORD *)(*(_DWORD *)ppv + 36),
                   ppv,
                   -1);
        }
        v15 = v21;
LABEL_21:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
LABEL_13:
        if ( v3 >= 0 )
        {
          v9 = *(void (__thiscall **)(_DWORD, void *, DWORD, _BYTE *))(*(_DWORD *)ppv + 80);
          SysColor = GetSysColor(5);
          v9(v9, ppv, SysColor, v24);
          (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppv + 140))(
            *(_DWORD *)(*(_DWORD *)ppv + 140),
            ppv,
            0);
        }
      }
    }
    else
    {
      v6 = MulDiv(32, 1024, *(_DWORD *)(v2 + 8 * i) * *(_DWORD *)(v2 + 8 * i + 4));
      v7 = v6;
      v20 = v6;
      if ( v6 >= 32 )
        v6 = 32;
      if ( v6 < 1 )
      {
        v20 = 1;
      }
      else if ( v7 >= 32 )
      {
        v20 = 32;
      }
      v3 = ImageList_CoCreateInstance(&CLSID_SparseImageList, 0, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
      if ( v3 < 0
        || (v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int, _DWORD, int))(*(_DWORD *)ppv + 164))(
                   *(_DWORD *)(*(_DWORD *)ppv + 164),
                   ppv,
                   *(_DWORD *)(a1 + 8 * i),
                   *(_DWORD *)(a1 + 8 * i + 4),
                   a2,
                   0,
                   v20),
            v3 < 0) )
      {
        SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
        goto LABEL_13;
      }
      v8 = ppv;
      *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 4 * i) = v8;
      if ( i != 4 )
      {
        Global_WindowsStorage_Untyped_rgshil();
        IUnknown_SetKeepAlive(v16, v17);
        goto LABEL_13;
      }
      v3 = ImageList_CoCreateInstance(&CLSID_LayerImageList, 0, &_GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v22);
      if ( v3 >= 0 )
      {
        v25[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 16);
        v25[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 8);
        v3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)v22 + 12))(
               *(_DWORD *)(*(_DWORD *)v22 + 12),
               v22,
               2,
               v25);
        if ( v3 >= 0 )
        {
          v12 = Global_WindowsStorage_Untyped_rgshil();
          SafeRelease<IBrowserProgressSessionProvider>((int *)(v12 + 16));
          v13 = **(int (__thiscall ***)(_DWORD, void *, GUID *, int))v22;
          v14 = Global_WindowsStorage_Untyped_rgshil();
          v3 = v13(v13, v22, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, v14 + 16);
        }
        v15 = v22;
        goto LABEL_21;
      }
    }
    v2 = a1;
    if ( v3 < 0 )
      return v3;
  }
  return v3;
}

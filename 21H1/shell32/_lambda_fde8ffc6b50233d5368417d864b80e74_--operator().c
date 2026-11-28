/*
 * XREFs of _lambda_fde8ffc6b50233d5368417d864b80e74_::operator() @ 0x699A28A9
 * Callers:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IAEJPAUHWND__@@PAUtagRECT@@@Z @ 0x69915AF4 (-SetDesktopWorkAreas@CDesktopBrowser@@IAEJPAUHWND__@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _SHMapWindowRects@16 @ 0x69915B9F (_SHMapWindowRects@16.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YG?AV?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@I@Z @ 0x69962015 (--$make_unique_cotaskmem_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YG-AV-$unique_ptr@$$BY0A@UWorkAr.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __usercall lambda_fde8ffc6b50233d5368417d864b80e74_::operator()@<eax>(
        _DWORD **a1@<ecx>,
        int a2@<ebp>,
        unsigned int a3@<esi>)
{
  _DWORD **v3; // edi
  _DWORD *v4; // eax
  char *v5; // esi
  int v6; // edi
  _DWORD *v7; // eax
  int v8; // ecx
  void *DpiForMonitor; // eax
  int WindowDPI; // eax
  _DWORD *v11; // edx
  int v12; // ecx
  _DWORD *v13; // esi
  unsigned int v14; // esi
  struct _GUID *v15; // eax
  int (__thiscall *v16)(_DWORD, _DWORD, char *, _DWORD); // ecx
  void *v17; // eax
  const struct _GUID *v19; // [esp-8h] [ebp-5Ch]
  unsigned int v20; // [esp-8h] [ebp-5Ch]
  char *v21; // [esp-4h] [ebp-58h]
  const char *v22; // [esp-4h] [ebp-58h]
  int v23; // [esp+0h] [ebp-54h]

  v3 = a1;
  *(_DWORD *)(a2 - 56) = a1;
  v4 = *a1;
  if ( (*a1)[45] <= 1u )
  {
    if ( !IsBiDiLocalizedSystemEx(a3) )
      goto LABEL_5;
    v4 = *v3;
  }
  SHMapWindowRects(0, (HWND)*v3[1], (LPPOINT)*v3[2], v4[45]);
LABEL_5:
  wil::make_unique_cotaskmem_nothrow<WorkAreaWithDPI [0]>((_DWORD *)(a2 - 28), (*v3)[45]);
  *(_DWORD *)(a2 - 4) = 0;
  v5 = *(char **)(a2 - 28);
  if ( !v5 )
  {
    v6 = -2147024882;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\desktop.cpp",
      (void *)v6,
      (unsigned int)v19,
      v21,
      v23);
    v5 = *(char **)(a2 - 28);
    goto LABEL_22;
  }
  v7 = *v3;
  *(_DWORD *)(a2 - 44) = 0;
  if ( v7[45] )
  {
    v8 = 184;
    *(_DWORD *)(a2 - 40) = 0;
    *(_DWORD *)(a2 - 48) = 184;
    *(_DWORD *)(a2 - 52) = v5 + 20;
    while ( 1 )
    {
      *(_DWORD *)(a2 - 24) = 0;
      *(_DWORD *)(a2 - 36) = 0;
      DpiForMonitor = (void *)GetDpiForMonitor(*(_DWORD *)((char *)v7 + v8), 0, a2 - 24, a2 - 36);
      if ( (int)DpiForMonitor < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\desktop.cpp",
          DpiForMonitor,
          (unsigned int)v19,
          v21,
          v23);
      if ( !*(_DWORD *)(a2 - 24) )
      {
        WindowDPI = GetWindowDPI((*v3)[19]);
        *(_DWORD *)(a2 - 24) = WindowDPI;
        if ( !WindowDPI )
          break;
      }
      v11 = *(_DWORD **)(a2 - 52);
      v12 = *(_DWORD *)(a2 - 48);
      v13 = (_DWORD *)(*(_DWORD *)(a2 - 40) + *v3[2]);
      *(_DWORD *)(a2 - 72) = *v13++;
      *(_DWORD *)(a2 - 72 + 4) = *v13++;
      *(_DWORD *)(a2 - 72 + 8) = *v13;
      *(_DWORD *)(a2 - 72 + 12) = v13[1];
      *(v11 - 5) = *(_DWORD *)(a2 - 72);
      *(v11 - 4) = *(_DWORD *)(a2 - 72 + 4);
      *(v11 - 3) = *(_DWORD *)(a2 - 72 + 8);
      *(v11 - 2) = *(_DWORD *)(a2 - 72 + 12);
      v14 = *(_DWORD *)(a2 - 44);
      v3 = *(_DWORD ***)(a2 - 56);
      *(v11 - 1) = *(_DWORD *)(a2 - 24);
      *(_DWORD *)(a2 - 40) += 16;
      *v11 = v14++ == 0;
      v7 = *v3;
      v8 = v12 + 4;
      *(_DWORD *)(a2 - 52) = v11 + 6;
      *(_DWORD *)(a2 - 44) = v14;
      *(_DWORD *)(a2 - 48) = v8;
      if ( v14 >= v7[45] )
      {
        v5 = *(char **)(a2 - 28);
        goto LABEL_15;
      }
    }
    v6 = -2147418113;
    goto LABEL_19;
  }
LABEL_15:
  *(_DWORD *)(a2 - 32) = 0;
  *(_BYTE *)(a2 - 4) = 1;
  v15 = (struct _GUID *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)(a2 - 32));
  if ( IUnknown_QueryObject(
         (const struct _GUID *)OID_ListControl,
         (CDefView *)(*v3)[20],
         (struct IUnknown *)&_GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
         v15,
         v19,
         (void **)v21) < 0
    || (v16 = *(int (__thiscall **)(_DWORD, _DWORD, char *, _DWORD))(**(_DWORD **)(a2 - 32) + 12),
        v17 = (void *)v16(v16, *(_DWORD *)(a2 - 32), v5, *(_DWORD *)(**(_DWORD **)(a2 - 56) + 180)),
        v6 = (int)v17,
        (int)v17 >= 0) )
  {
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\desktop.cpp",
      v17,
      v20,
      v22,
      v23);
    v5 = *(char **)(a2 - 28);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a2 - 32));
LABEL_22:
  *(_DWORD *)(a2 - 4) = -1;
  if ( v5 )
    CoTaskMemFree(v5);
  return v6;
}

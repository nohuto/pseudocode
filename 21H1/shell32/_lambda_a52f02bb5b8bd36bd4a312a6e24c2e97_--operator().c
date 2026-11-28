/*
 * XREFs of _lambda_a52f02bb5b8bd36bd4a312a6e24c2e97_::operator() @ 0x6999AC18
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97___ @ 0x69999F42 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z @ 0x6992C664 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z.c)
 *     ?SetImageListForWorkArea@CListViewHost@@AAEJIPAU_IMAGELIST@@@Z @ 0x6994D0AF (-SetImageListForWorkArea@CListViewHost@@AAEJIPAU_IMAGELIST@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_a52f02bb5b8bd36bd4a312a6e24c2e97_::operator()(int this, unsigned int a2, int a3)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  void *v4; // eax
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, int, GUID *, int *); // esi
  int *v7; // eax
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  struct _IMAGELIST *v14[5]; // [esp+1Ch] [ebp-14h] BYREF

  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(
                                     *(CListViewHost **)this,
                                     (HWND)a2,
                                     *(_DWORD *)(20 * a2 + **(_DWORD **)(this + 4) + 16));
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD))(*(_DWORD *)a3 + 44))(
                 *(_DWORD *)(*(_DWORD *)a3 + 44),
                 a3,
                 PhysicalIconSizeAdjustedForDPI,
                 *(_DWORD *)(20 * a2 + **(_DWORD **)(this + 4) + 16));
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v14[0] = 0;
    v14[4] = 0;
    v6 = *(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)a3 + 56);
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)v14);
    v8 = (void *)v6(v6, a3, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, v7);
    if ( (int)v8 >= 0 )
    {
      v5 = CListViewHost::SetImageListForWorkArea(*(CListViewHost **)this, a2, v14[0]);
      if ( (int)v5 < 0 )
      {
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          v5,
          v10,
          v11,
          v12);
LABEL_10:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v14);
        return v5;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v8, v10, v11, v12);
      v5 = CListViewHost::SetImageListForWorkArea(*(CListViewHost **)this, a2, 0);
      if ( (int)v5 < 0 )
        goto LABEL_8;
    }
    v5 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v4, v10, v11, v12);
  return v5;
}

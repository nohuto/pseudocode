/*
 * XREFs of _lambda_58a0f0946c29b76e8486b1063829b974_::operator() @ 0x699A51AA
 * Callers:
 *     ?Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z @ 0x69CF25EC (-Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$NavModuleNotifyPageNavigation@AAHAAU_GUID@@@ControlPanelNavigationTelemetry@@SGXAAHAAU_GUID@@@Z @ 0x699A50E7 (--$NavModuleNotifyPageNavigation@AAHAAU_GUID@@@ControlPanelNavigationTelemetry@@SGXAAHAAU_GUID@@.c)
 */

void *__thiscall lambda_58a0f0946c29b76e8486b1063829b974_::operator()(_DWORD **this)
{
  void *v2; // eax
  void *ClassID; // esi
  void *v4; // esi
  void *v5; // eax
  void *v6; // esi
  _DWORD *v7; // edi
  int *v8; // eax
  void *v9; // eax
  void *v10; // esi
  int v11; // edi
  int *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-30h]
  const char *v15; // [esp+4h] [ebp-2Ch]
  int v16; // [esp+8h] [ebp-28h]
  void *v17; // [esp+Ch] [ebp-24h] BYREF
  int v18; // [esp+10h] [ebp-20h] BYREF
  void *v19; // [esp+14h] [ebp-1Ch] BYREF
  void *v20; // [esp+18h] [ebp-18h] BYREF
  _DWORD v21[4]; // [esp+1Ch] [ebp-14h] BYREF

  v19 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  v2 = (void *)(**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))**this)(
                 **(_DWORD **)**this,
                 **this,
                 &_GUID_31e4fa78_02b4_419f_9430_7b7585237c77,
                 &v19);
  ClassID = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = v19;
    v20 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v4 + 16))(
                   *(_DWORD *)(*(_DWORD *)v4 + 16),
                   v4,
                   &v20);
    ClassID = v5;
    if ( (int)v5 >= 0 )
    {
      v6 = v20;
      v17 = 0;
      v7 = *(_DWORD **)v20;
      v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v17);
      v9 = (void *)((int (__thiscall *)(_DWORD, void *, GUID *, int *))*v7)(
                     *v7,
                     v6,
                     &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     v8);
      ClassID = v9;
      if ( (int)v9 >= 0 )
      {
        v10 = v17;
        v18 = 0;
        v11 = *(_DWORD *)v17;
        v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>(&v18);
        ClassID = (void *)(*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(v11 + 20))(
                            *(_DWORD *)(v11 + 20),
                            v10,
                            &_GUID_000214e6_0000_0000_c000_000000000046,
                            v12);
        if ( (int)ClassID >= 0
          && (memset(v21, 0, sizeof(v21)), ClassID = (void *)IUnknown_GetClassID(v18, v21), (int)ClassID >= 0) )
        {
          ControlPanelNavigationTelemetry::NavModuleNotifyPageNavigation<int &,_GUID &>(this[1] + 1, v21);
          ClassID = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\lib\\dui\\cpnavlinks.cpp",
            ClassID,
            v14,
            v15,
            v16);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v18);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\lib\\dui\\cpnavlinks.cpp",
          v9,
          v14,
          v15,
          v16);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\lib\\dui\\cpnavlinks.cpp", v5, v14, v15, v16);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\lib\\dui\\cpnavlinks.cpp", v2, v14, v15, v16);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  return ClassID;
}

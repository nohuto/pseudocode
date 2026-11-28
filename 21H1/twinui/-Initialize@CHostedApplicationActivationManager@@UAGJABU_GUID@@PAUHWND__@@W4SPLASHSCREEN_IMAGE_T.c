/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x101B5580
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x101B5710 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z @ 0x101B554A (-HrCreateWorkerWindow@CImpWorkerWndProc@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z.c)
 */

int __stdcall CHostedApplicationActivationManager::Initialize(int a1, GUID *a2, int a3, int a4, int a5)
{
  HRESULT WorkerWindow; // ebx
  UINT v6; // eax
  GUID *v7; // esi
  void *v8; // eax
  HWND v10; // [esp-10h] [ebp-34h]
  unsigned int v11; // [esp-Ch] [ebp-30h]
  unsigned int v12; // [esp-8h] [ebp-2Ch]
  HMENU v13; // [esp-4h] [ebp-28h]
  const struct _GUID *v14; // [esp+0h] [ebp-24h]
  unsigned int v15; // [esp+0h] [ebp-24h]
  const struct _GUID *v16; // [esp+4h] [ebp-20h]
  const char *v17; // [esp+4h] [ebp-20h]
  int v18; // [esp+8h] [ebp-1Ch]
  int v19; // [esp+10h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+14h] [ebp-10h] BYREF
  int v21; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  if ( *(_DWORD *)(a1 + 100) )
    return -2147418113;
  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(a1 + 32), v10, v11, v12, v13);
  if ( WorkerWindow >= 0 )
  {
    v6 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
    ChangeWindowMessageFilterEx(*(HWND *)(a1 + 36), v6, 1u, 0);
    ppv[0] = 0;
    v21 = 0;
    v7 = &CLSID_HostedApplicationBridgeWindow;
    if ( !IsEqualGUID(v14, v16) )
      v7 = a2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
    WorkerWindow = CoCreateInstance(v7, 0, 1u, &_GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a, ppv);
    if ( WorkerWindow >= 0 )
    {
      WorkerWindow = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv[0] + 12))(
                       *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                       ppv[0],
                       a5);
      if ( WorkerWindow >= 0 )
      {
        if ( *(_BYTE *)(a1 + 43) )
        {
          v19 = 0;
          LOBYTE(v21) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
          v8 = (void *)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv[0])(
                         **(_DWORD **)ppv[0],
                         ppv[0],
                         &_GUID_3c653a1b_2d85_443d_8f03_765d71dac88b,
                         &v19);
          if ( (int)v8 >= 0 )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 20))(*(_DWORD *)(*(_DWORD *)v19 + 20), v19);
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\applicationhost.cpp",
              v8,
              v15,
              v17,
              v18);
          LOBYTE(v21) = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 100));
        WorkerWindow = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int))ppv[0])(
                         **(_DWORD **)ppv[0],
                         ppv[0],
                         &_GUID_c51aa552_551f_47ae_a3f0_f89ce01b0f67,
                         a1 + 100);
        if ( WorkerWindow >= 0 )
        {
          *(_DWORD *)(a1 + 76) = a2->Data1;
          *(_DWORD *)(a1 + 80) = *(_DWORD *)&a2->Data2;
          *(_DWORD *)(a1 + 84) = *(_DWORD *)a2->Data4;
          *(_DWORD *)(a1 + 88) = *(_DWORD *)&a2->Data4[4];
          *(_DWORD *)(a1 + 68) = a3;
          *(_DWORD *)(a1 + 92) = a4;
        }
      }
    }
    v21 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  }
  return WorkerWindow;
}

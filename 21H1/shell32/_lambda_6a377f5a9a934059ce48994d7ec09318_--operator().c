/*
 * XREFs of _lambda_6a377f5a9a934059ce48994d7ec09318_::operator() @ 0x6999CA8A
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a377f5a9a934059ce48994d7ec09318___::Run @ 0x6999CE10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6a377f5a9a934059ce48994d7ec09318___--Run.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C0826C (-GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 */

int __thiscall lambda_6a377f5a9a934059ce48994d7ec09318_::operator()(int this)
{
  int *v2; // eax
  int *v3; // eax
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, unsigned int, GUID *, int *); // edi
  int *v6; // eax
  struct IShellItem *v8; // [esp+0h] [ebp-38h]
  unsigned __int16 **v9; // [esp+4h] [ebp-34h]
  unsigned int v10; // [esp+10h] [ebp-28h] BYREF
  int v11; // [esp+14h] [ebp-24h]
  int v12; // [esp+18h] [ebp-20h]
  void *v13; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v14; // [esp+20h] [ebp-18h] BYREF
  unsigned int v15[4]; // [esp+24h] [ebp-14h] BYREF
  int v16; // [esp+34h] [ebp-4h]

  v15[0] = 0;
  v16 = 0;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>((int *)v15);
  if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v2) >= 0 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    LOBYTE(v16) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    v11 = -1;
    v12 = -1;
    if ( GetFileSystemOrPlaceholderPath(v8, v9) >= 0 )
    {
      v13 = 0;
      v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>((int *)&v13);
      if ( (int)FECommon_CSyncRootManager_CreateInstance(&_GUID_387fdb83_dd33_4995_9d2d_1f647e846705, v3) >= 0 )
      {
        v14 = 0;
        LOBYTE(v16) = 3;
        v4 = v13;
        v5 = *(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, int *))(*(_DWORD *)v13 + 24);
        v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v14);
        if ( v5(v5, v4, v10, &_GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, v6) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v14 + 36))(
            *(_DWORD *)(*(_DWORD *)v14 + 36),
            v14,
            v15[0]);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v13);
    }
    LOBYTE(v16) = 4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    LOBYTE(v16) = 0;
  }
  SetEvent(*(HANDLE *)(*(_DWORD *)(this + 4) + 4));
  CoTaskMemFree(*(LPVOID *)this);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v15);
  return 0;
}

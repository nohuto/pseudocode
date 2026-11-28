/*
 * XREFs of ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UAGJXZ @ 0x102D9AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _SHGetUserSid@8 @ 0x100B14C1 (_SHGetUserSid@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall MsaWindowManagerImpl::RegisterBackgroundExecution(MsaWindowManagerImpl *this)
{
  void *v1; // eax
  void *v2; // esi
  LPVOID v3; // edi
  void *v4; // eax
  int v5; // ecx
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-40h]
  const char *v13; // [esp+4h] [ebp-3Ch]
  int v14; // [esp+8h] [ebp-38h]
  LPWSTR v15; // [esp+10h] [ebp-30h] BYREF
  int v16; // [esp+14h] [ebp-2Ch]
  int v17; // [esp+18h] [ebp-28h]
  int v18; // [esp+1Ch] [ebp-24h] BYREF
  int v19; // [esp+20h] [ebp-20h]
  int v20; // [esp+24h] [ebp-1Ch]
  int v21; // [esp+28h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-14h] BYREF
  int v23[3]; // [esp+30h] [ebp-10h] BYREF
  int v24; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  ppv = 0;
  v24 = 3;
  v23[0] = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v1 = (void *)CoCreateInstance(&CLSID_ShellServiceHost, 0, 4u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    v3 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v3 + 12))(
                   *(_DWORD *)(*(_DWORD *)v3 + 12),
                   v3,
                   &SID_BackgroundAccessManagerService,
                   &_GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b,
                   v23);
    v2 = v4;
    if ( (int)v4 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v15);
      v16 = -1;
      v17 = -1;
      v6 = (void *)SHGetUserSid(v5, &v15);
      v2 = v6;
      if ( (int)v6 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
        v19 = -1;
        v20 = -1;
        v7 = (void *)(*(int (__thiscall **)(char *, int *))(*((_DWORD *)this - 14) + 20))((char *)this - 56, &v18);
        v2 = v7;
        if ( (int)v7 >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, int, LPWSTR, int, int *))(*(_DWORD *)v23[0] + 20))(
                 *(_DWORD *)(*(_DWORD *)v23[0] + 20),
                 v23[0],
                 v15,
                 v18,
                 &v21) == -2147024894 )
          {
            v8 = (void *)(*(int (__thiscall **)(_DWORD, int, LPWSTR, int))(*(_DWORD *)v23[0] + 44))(
                           *(_DWORD *)(*(_DWORD *)v23[0] + 44),
                           v23[0],
                           v15,
                           v18);
            v2 = v8;
            if ( (int)v8 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                103,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
                v8,
                v12,
                v13,
                v14);
              goto LABEL_18;
            }
            v9 = (void *)(*(int (__thiscall **)(_DWORD, int, LPWSTR, int, int *))(*(_DWORD *)v23[0] + 20))(
                           *(_DWORD *)(*(_DWORD *)v23[0] + 20),
                           v23[0],
                           v15,
                           v18,
                           &v21);
            v2 = v9;
            if ( (int)v9 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                106,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
                v9,
                v12,
                v13,
                v14);
              goto LABEL_18;
            }
            v21 |= 2u;
            v10 = (void *)(*(int (__thiscall **)(_DWORD, int, LPWSTR, int, int))(*(_DWORD *)v23[0] + 24))(
                            *(_DWORD *)(*(_DWORD *)v23[0] + 24),
                            v23[0],
                            v15,
                            v18,
                            v21);
            v2 = v10;
            if ( (int)v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                110,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
                v10,
                v12,
                v13,
                v14);
              goto LABEL_18;
            }
          }
          v2 = 0;
          goto LABEL_18;
        }
        wil::details::in1diag3::Return_Hr(
          93,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          v7,
          v12,
          v13,
          v14);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          92,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          v6,
          v12,
          v13,
          v14);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        91,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        v4,
        v12,
        v13,
        v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      89,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      v1,
      v12,
      v13,
      v14);
  }
LABEL_18:
  LOBYTE(v24) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  LOBYTE(v24) = 1;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v15);
  LOBYTE(v24) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
  v24 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v2;
}

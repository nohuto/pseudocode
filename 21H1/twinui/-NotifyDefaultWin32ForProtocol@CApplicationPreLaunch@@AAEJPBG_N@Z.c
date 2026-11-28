/*
 * XREFs of ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z @ 0x1014763C
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QAEJXZ @ 0x1011C6F0 (-RuntimeClassInitialize@CApplicationPreLaunch@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _PfRpcSendCommand@8 @ 0x100AF2F3 (_PfRpcSendCommand@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?ConvertWin32PathToNtPath@CApplicationPreLaunch@@AAEJPBGKPAG@Z @ 0x10146E2D (-ConvertWin32PathToNtPath@CApplicationPreLaunch@@AAEJPBGKPAG@Z.c)
 */

int __userpurge CApplicationPreLaunch::NotifyDefaultWin32ForProtocol@<eax>(
        int a1@<ebp>,
        int a2@<edi>,
        const unsigned __int16 *a3@<esi>,
        const unsigned __int16 *a4,
        bool a5)
{
  int *v6; // eax
  int Instance; // esi
  CApplicationPreLaunch *v8; // ecx
  size_t v10; // [esp-65Ch] [ebp-668h]
  unsigned int v11; // [esp-658h] [ebp-664h]
  int v13; // [esp-650h] [ebp-65Ch] BYREF
  DWORD v14; // [esp-64Ch] [ebp-658h] BYREF
  WCHAR *v15; // [esp-648h] [ebp-654h] BYREF
  int v16; // [esp-644h] [ebp-650h] BYREF
  _DWORD v17[6]; // [esp-640h] [ebp-64Ch] BYREF
  char v18[520]; // [esp-628h] [ebp-634h] BYREF
  int v19; // [esp-420h] [ebp-42Ch]
  unsigned __int16 v20[260]; // [esp-418h] [ebp-424h] BYREF
  WCHAR v21[264]; // [esp-210h] [ebp-21Ch] BYREF
  int v22; // [esp+0h] [ebp-Ch]
  void *v23; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+Ch] [ebp+0h]

  v22 = a1;
  v23 = retaddr;
  HIDWORD(v10) = a2;
  v16 = 0;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v16);
  Instance = CoCreateInstance(
               &_GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
               0,
               3u,
               &_GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
               (LPVOID *)v6);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, int, int, WCHAR **))(*(_DWORD *)v16 + 12))(
                 *(_DWORD *)(*(_DWORD *)v16 + 12),
                 v16,
                 L"microsoft-edge",
                 1,
                 1,
                 &v15);
    if ( Instance >= 0 )
    {
      v14 = 260;
      Instance = AssocQueryStringW(0x420u, ASSOCSTR_EXECUTABLE, v15, 0, v21, &v14);
      if ( Instance >= 0 )
      {
        Instance = CApplicationPreLaunch::ConvertWin32PathToNtPath(v8, v21, (unsigned int)v8, v20);
        if ( Instance >= 0 )
        {
          LODWORD(v10) = 528;
          memset(v18, 0, v10);
          v13 = 552;
          memset(&v17[2], 0, 16);
          v17[0] = 1;
          v17[1] = 109051909;
          StringCchCopyW(260, v18, v20, v11, a3);
          v19 |= 3u;
          PfRpcSendCommand((int)v17, (int)&v13);
        }
      }
      CoTaskMemFree(v15);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return Instance;
}

/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z @ 0x101472EF
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QAEJXZ @ 0x1011C6F0 (-RuntimeClassInitialize@CApplicationPreLaunch@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AAEXPBG0_N@Z @ 0x10147220 (-NotifyDefaultApp@CApplicationPreLaunch@@AAEXPBG0_N@Z.c)
 */

HRESULT __thiscall CApplicationPreLaunch::NotifyDefaultAppForProtocol(
        CApplicationPreLaunch *this,
        const unsigned __int16 *a2,
        bool a3)
{
  int v3; // ebx
  int *v4; // eax
  HRESULT Instance; // esi
  int v6; // esi
  int v7; // edi
  int v8; // eax
  int v9; // edi
  int v10; // esi
  const unsigned __int16 *StringRawBuffer; // eax
  int v12; // eax
  int v13; // esi
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  unsigned __int16 *v18; // eax
  unsigned int v19; // eax
  unsigned __int16 *v21; // [esp-8h] [ebp-68h]
  const unsigned __int16 *v22; // [esp+0h] [ebp-60h]
  unsigned __int16 **v23; // [esp+4h] [ebp-5Ch]
  LPVOID pv; // [esp+10h] [ebp-50h] BYREF
  int v25; // [esp+14h] [ebp-4Ch] BYREF
  unsigned int v26; // [esp+18h] [ebp-48h] BYREF
  HSTRING string; // [esp+1Ch] [ebp-44h] BYREF
  HSTRING v28; // [esp+20h] [ebp-40h] BYREF
  HSTRING v29; // [esp+24h] [ebp-3Ch] BYREF
  int v30; // [esp+28h] [ebp-38h] BYREF
  int v31; // [esp+2Ch] [ebp-34h] BYREF
  int v32; // [esp+30h] [ebp-30h] BYREF
  int v33; // [esp+34h] [ebp-2Ch] BYREF
  int v34; // [esp+38h] [ebp-28h] BYREF
  int v35; // [esp+3Ch] [ebp-24h] BYREF
  int v36; // [esp+40h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+44h] [ebp-1Ch] BYREF
  int v38; // [esp+58h] [ebp-8h]
  int savedregs; // [esp+60h] [ebp+0h] BYREF

  v3 = 0;
  v30 = (int)a2;
  v25 = 0;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v25);
  Instance = CoCreateInstance(
               &_GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
               0,
               3u,
               &_GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
               (LPVOID *)v4);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, int, int, LPVOID *))(*(_DWORD *)v25 + 12))(
                 *(_DWORD *)(*(_DWORD *)v25 + 12),
                 v25,
                 a2,
                 1,
                 1,
                 &pv);
    if ( Instance >= 0 )
    {
      v31 = 0;
      v38 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.StateRepository.Protocol",
        0x2Au,
        0x29u);
      v6 = v38;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
      Instance = RoGetActivationFactory(v6, &_GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &v31);
      if ( Instance >= 0 )
      {
        v7 = v31;
        v34 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               &hstringHeader,
               (PCWSTR *)&v30,
               (const unsigned __int16 *)pv,
               v22,
               v23);
        Instance = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v7 + 112))(
                     *(_DWORD *)(*(_DWORD *)v7 + 112),
                     v7,
                     0,
                     *(_DWORD *)(v8 + 20),
                     &v34);
        if ( Instance >= 0 )
        {
          Instance = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v34 + 28))(
                       *(_DWORD *)(*(_DWORD *)v34 + 28),
                       v34,
                       &v26);
          if ( Instance >= 0 )
          {
            if ( v26 )
            {
              while ( 1 )
              {
                v36 = 0;
                v30 = 0;
                v9 = v34;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
                Instance = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v9 + 24))(
                             *(_DWORD *)(*(_DWORD *)v9 + 24),
                             v9,
                             v3,
                             &v36);
                if ( Instance < 0 )
                  break;
                v10 = v36;
                WindowsDeleteString(0);
                string = 0;
                Instance = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v10 + 88))(
                             *(_DWORD *)(*(_DWORD *)v10 + 88),
                             v10,
                             &string);
                if ( Instance >= 0 )
                {
                  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
                  v12 = wcscmp((const unsigned __int16 *)pv, StringRawBuffer);
                  if ( v12 )
                    v12 = v12 < 0 ? -1 : 1;
                  if ( !v12 )
                  {
                    v13 = v36;
                    v32 = 0;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
                    Instance = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v13 + 64))(
                                 *(_DWORD *)(*(_DWORD *)v13 + 64),
                                 v13,
                                 &v32);
                    if ( Instance >= 0 )
                    {
                      v14 = v32;
                      v35 = 0;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
                      Instance = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v14 + 48))(
                                   *(_DWORD *)(*(_DWORD *)v14 + 48),
                                   v14,
                                   &v35);
                      if ( Instance >= 0 )
                      {
                        v15 = v35;
                        WindowsDeleteString(0);
                        v28 = 0;
                        Instance = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v15 + 140))(
                                     *(_DWORD *)(*(_DWORD *)v15 + 140),
                                     v15,
                                     &v28);
                        if ( Instance >= 0 )
                        {
                          v16 = v35;
                          v33 = 0;
                          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
                          Instance = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v16 + 48))(
                                       *(_DWORD *)(*(_DWORD *)v16 + 48),
                                       v16,
                                       &v33);
                          if ( Instance >= 0 )
                          {
                            v17 = v33;
                            WindowsDeleteString(0);
                            v29 = 0;
                            Instance = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v17 + 88))(
                                         *(_DWORD *)(*(_DWORD *)v17 + 88),
                                         v17,
                                         &v29);
                            if ( Instance >= 0 )
                            {
                              v21 = (unsigned __int16 *)WindowsGetStringRawBuffer(v29, 0);
                              v18 = (unsigned __int16 *)WindowsGetStringRawBuffer(v28, 0);
                              CApplicationPreLaunch::NotifyDefaultApp((int)&savedregs, Instance, v18, v21, a3);
                              v30 = 1;
                            }
                            WindowsDeleteString(v29);
                          }
                          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
                        }
                        WindowsDeleteString(v28);
                      }
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
                    }
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
                  }
                }
                WindowsDeleteString(string);
                if ( Instance < 0 || v30 )
                  break;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
                v19 = v26;
                if ( ++v3 >= v26 )
                  goto LABEL_28;
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
              v19 = v26;
LABEL_28:
              if ( v3 == v19 )
                Instance = -2147024846;
            }
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  return Instance;
}

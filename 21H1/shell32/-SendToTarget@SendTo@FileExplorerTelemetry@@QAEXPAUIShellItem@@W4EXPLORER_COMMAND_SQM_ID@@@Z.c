/*
 * XREFs of ?SendToTarget@SendTo@FileExplorerTelemetry@@QAEXPAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x69C6CF12
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C6CA90 (-InvokeCommand@CSendToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x69A27BE1 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C6C67E (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UILinkTar.c)
 */

void __thiscall FileExplorerTelemetry::SendTo::SendToTarget(_DWORD *this, int *a2, int a3)
{
  int v3; // esi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, _DWORD, GUID *, void **); // edi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, _DWORD, char **); // edi
  _QWORD *v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int (__thiscall *v11)(_DWORD, void *, int, LPCWSTR *); // esi
  _QWORD *v12; // ecx
  int v13; // ecx
  int v15; // [esp+14h] [ebp-38h] BYREF
  LPCWSTR pszPath; // [esp+18h] [ebp-34h] BYREF
  int v17; // [esp+1Ch] [ebp-30h]
  int v18; // [esp+20h] [ebp-2Ch]
  void *v19; // [esp+24h] [ebp-28h] BYREF
  char *v20; // [esp+28h] [ebp-24h] BYREF
  int v21; // [esp+2Ch] [ebp-20h]
  int v22; // [esp+30h] [ebp-1Ch]
  _DWORD **v23; // [esp+34h] [ebp-18h] BYREF
  void *v24[4]; // [esp+38h] [ebp-14h] BYREF
  int v25; // [esp+48h] [ebp-4h]

  v20 = 0;
  v21 = 0;
  v22 = 0;
  v25 = 0;
  v3 = *a2;
  if ( a3 == 40988 )
  {
    v23 = 0;
    LOBYTE(v25) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v23);
    if ( (*(int (__thiscall **)(_DWORD, int *, _DWORD, const GUID *, GUID *, _DWORD ***))(v3 + 12))(
           *(_DWORD *)(v3 + 12),
           a2,
           0,
           &BHID_SFUIObject,
           &_GUID_000214f9_0000_0000_c000_000000000046,
           &v23) >= 0 )
    {
      v19 = 0;
      if ( Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v23, (int *)&v19) >= 0 )
      {
        v24[0] = 0;
        LOBYTE(v25) = 3;
        v4 = v19;
        v5 = *(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v19 + 16);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v24);
        if ( v5(v5, v4, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v24) >= 0 )
        {
          v6 = v24[0];
          v7 = *(int (__thiscall **)(_DWORD, void *, _DWORD, char **))(*(_DWORD *)v24[0] + 20);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
          v21 = -1;
          v22 = -1;
          if ( v7(v7, v6, 0, &v20) >= 0 )
          {
            v8 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
            if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x400000000000LL) )
            {
              v15 = (int)v20;
              _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                v9,
                (unsigned __int8 *)byte_69871FD5,
                (LPCGUID)(this[6] + 8),
                v9,
                (const WCHAR **)&v15);
            }
          }
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v24);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v23);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
    v10 = *(_DWORD *)(v3 + 20);
    v21 = -1;
    v22 = -1;
    if ( (*(int (__thiscall **)(int, int *, _DWORD, char **))(v3 + 20))(v10, a2, 0, &v20) >= 0 )
    {
      pszPath = 0;
      v17 = 0;
      v18 = 0;
      LOBYTE(v25) = 4;
      v11 = *(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*a2 + 20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      v17 = -1;
      v18 = -1;
      if ( v11(v11, a2, -2147319808, &pszPath) >= 0 && PathIsRootW(pszPath) )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &v20,
          L"External Drive",
          0xFFFFFFFF);
      v12 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
      if ( *(_DWORD *)v12 > 5u && _tlgKeywordOn(v12, 0x400000000000LL) )
      {
        v15 = (int)v20;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v13,
          (unsigned __int8 *)byte_69871FD5,
          (LPCGUID)(this[6] + 8),
          v13,
          (const WCHAR **)&v15);
      }
      LOBYTE(v25) = 5;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    }
  }
  v25 = 6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
}

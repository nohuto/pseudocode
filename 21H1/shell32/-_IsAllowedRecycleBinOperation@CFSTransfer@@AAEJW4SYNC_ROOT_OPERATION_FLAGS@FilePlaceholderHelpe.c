/*
 * XREFs of ?_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PA_N@Z @ 0x69C18C6B
 * Callers:
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsPathUnderRecycleBin@@YGJPAUIRecycleBinManager@@PBGPAH@Z @ 0x69A5ED7B (-IsPathUnderRecycleBin@@YGJPAUIRecycleBinManager@@PBGPAH@Z.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 *     ?IsErrorNotFoundHResult@@YGHJ@Z @ 0x69BDF817 (-IsErrorNotFoundHResult@@YGHJ@Z.c)
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C17296 (-_CreatePlaceholderStatusNotCondition@CFSTransfer@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AAEJXZ @ 0x69C18A35 (-_InitRecycleBin@CFSTransfer@@AAEJXZ.c)
 */

HRESULT __thiscall CFSTransfer::_IsAllowedRecycleBinOperation(int this, char a2, _BYTE *a3)
{
  HRESULT inited; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, LPVOID *); // ecx
  const WCHAR *v6; // eax
  void *v7; // eax
  char v8; // al
  const struct _GUID *v9; // ecx
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, int, int *, _DWORD); // edi
  PWSTR v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-58h]
  int *v15; // [esp+4h] [ebp-54h]
  int v16; // [esp+10h] [ebp-48h] BYREF
  char v17; // [esp+17h] [ebp-41h]
  LPVOID v18[4]; // [esp+18h] [ebp-40h] BYREF
  LPCWCH lpString2; // [esp+28h] [ebp-30h]
  int v20; // [esp+30h] [ebp-28h] BYREF
  PWSTR ppszPathOut; // [esp+34h] [ebp-24h] BYREF
  int v22; // [esp+38h] [ebp-20h]
  int v23; // [esp+3Ch] [ebp-1Ch]
  void *v24; // [esp+40h] [ebp-18h] BYREF
  void *v25[4]; // [esp+44h] [ebp-14h] BYREF
  int v26; // [esp+54h] [ebp-4h]

  *a3 = 0;
  inited = CFSTransfer::_InitRecycleBin((CFSTransfer *)this, (int)a3);
  if ( inited >= 0 )
  {
    IsPathUnderRecycleBin(*(_DWORD *)(this + 116), *(void **)(this + 700), (struct IRecycleBinManager *)&v16, v14, v15);
    if ( v16 )
    {
      *a3 = 1;
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, LPVOID *))(**(_DWORD **)(this + 700) + 16);
      if ( !v5(v5, *(_DWORD *)(this + 700), *(_DWORD *)(this + 116), v18) )
      {
        ppszPathOut = 0;
        v22 = 0;
        v23 = 0;
        v26 = 0;
        v6 = *(const WCHAR **)(this + 152);
        if ( !v6 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
          v22 = -1;
          v23 = -1;
          inited = PathAllocCombine(*(PCWSTR *)(this + 148), (PCWSTR)(this + 164), 1u, &ppszPathOut);
          if ( inited < 0 )
          {
LABEL_26:
            UnInitDeletedItem(v18);
            v26 = 4;
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
            return inited;
          }
          v6 = ppszPathOut;
        }
        if ( PathComparePaths((WCHAR *)lpString2, v6) == 2 )
        {
          if ( !*(_DWORD *)(this + 152) )
          {
            v12 = ppszPathOut;
            *(_DWORD *)(this + 688) = 0;
            ppszPathOut = 0;
            v23 = 0;
            v22 = 0;
            *(_DWORD *)(this + 152) = v12;
          }
        }
        else
        {
          v24 = 0;
          v17 = 0;
          LOBYTE(v26) = 1;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
          inited = FECommon_CSyncRootManager_CreateInstance(&_GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &v24);
          if ( inited >= 0 )
          {
            v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, LPCWCH, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v24 + 16))(
                           *(_DWORD *)(*(_DWORD *)v24 + 16),
                           v24,
                           lpString2,
                           0,
                           0,
                           0);
            inited = (HRESULT)v7;
            if ( (int)v7 < 0 )
            {
              inited = !IsErrorNotFoundHResult(v7) ? (unsigned int)v7 : 0;
              v8 = v17;
            }
            else
            {
              v8 = 1;
            }
            if ( inited >= 0 && (v8 || (a2 & 2) != 0) )
            {
              if ( *(_BYTE *)(this + 136) )
              {
                inited = -2144927677;
              }
              else if ( (*(_BYTE *)(this + 120) & 0x10) != 0 )
              {
                v25[0] = 0;
                LOBYTE(v26) = 2;
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
                inited = CFSTransfer::_CreatePlaceholderStatusNotCondition((PCWSTR *)this, (unsigned int)v9, v9, v25);
                if ( inited >= 0 )
                {
                  v20 = 0;
                  LOBYTE(v26) = 3;
                  v10 = v25[0];
                  v11 = *(int (__thiscall **)(_DWORD, void *, int, int *, _DWORD))(*(_DWORD *)v25[0] + 12);
                  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v20);
                  inited = v11(v11, v10, 1, &v20, 0);
                  if ( !inited )
                    inited = -2144927677;
                  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v20);
                }
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
              }
            }
          }
          LOBYTE(v26) = 0;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
        }
        goto LABEL_26;
      }
    }
  }
  return inited;
}

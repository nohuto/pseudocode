/*
 * XREFs of ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x69C19081
 * Callers:
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsErrorNotFoundHResult@@YGHJ@Z @ 0x69BDF817 (-IsErrorNotFoundHResult@@YGHJ@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHABV123@@Z @ 0x69C12A29 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_69C12A29.c)
 */

void *__thiscall CFSTransfer::_IsOperationUnderSameSyncRoot(
        CFSTransfer *this,
        enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *a2)
{
  CFSTransfer *v2; // esi
  void *v3; // edi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, _DWORD, void **, int *, int *); // edi
  void *v6; // ecx
  int v7; // eax
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, PWSTR, void **, const unsigned __int16 **, int *); // edi
  void *v10; // ecx
  int v11; // eax
  bool v12; // zf
  void *v13; // ecx
  void *v14; // ecx
  void *v16; // [esp+10h] [ebp-58h]
  int v17; // [esp+18h] [ebp-50h]
  PWSTR v19; // [esp+1Ch] [ebp-4Ch]
  int v20; // [esp+20h] [ebp-48h] BYREF
  int v21; // [esp+24h] [ebp-44h]
  int v22; // [esp+28h] [ebp-40h]
  PWSTR ppszPathOut; // [esp+2Ch] [ebp-3Ch] BYREF
  int v24; // [esp+30h] [ebp-38h]
  int v25; // [esp+34h] [ebp-34h]
  const unsigned __int16 *v26; // [esp+38h] [ebp-30h] BYREF
  int v27; // [esp+3Ch] [ebp-2Ch]
  int v28; // [esp+40h] [ebp-28h]
  int v29; // [esp+44h] [ebp-24h] BYREF
  int v30; // [esp+48h] [ebp-20h] BYREF
  void *v31; // [esp+4Ch] [ebp-1Ch] BYREF
  void *v32; // [esp+50h] [ebp-18h] BYREF
  void *v33; // [esp+54h] [ebp-14h] BYREF
  int v34; // [esp+64h] [ebp-4h]

  v2 = this;
  v31 = 0;
  *(_DWORD *)a2 = 0;
  v34 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v31);
  v3 = (void *)FECommon_CSyncRootManager_CreateInstance(&_GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &v31);
  v16 = v3;
  if ( (int)v3 >= 0 )
  {
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v32 = 0;
    LOBYTE(v34) = 2;
    v30 = 0;
    if ( *((_DWORD *)v2 + 29) )
    {
      v4 = v31;
      v5 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void **, int *, int *))(*(_DWORD *)v31 + 16);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
      v21 = -1;
      v22 = -1;
      v6 = v32;
      if ( v32 )
      {
        v32 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      v7 = v5(v5, v4, *((_DWORD *)this + 29), &v32, &v20, &v30);
      v2 = this;
      v17 = v7;
      if ( v7 >= 0 )
        *(_DWORD *)a2 |= 1u;
    }
    else
    {
      v17 = -2147023728;
    }
    ppszPathOut = 0;
    v24 = 0;
    v25 = 0;
    LOBYTE(v34) = 3;
    v3 = 0;
    v19 = (PWSTR)*((_DWORD *)v2 + 38);
    if ( !v19 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
      v24 = -1;
      v25 = -1;
      v3 = (void *)PathAllocCombine(*((PCWSTR *)v2 + 37), (PCWSTR)v2 + 82, 1u, &ppszPathOut);
      v19 = ppszPathOut;
    }
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v33 = 0;
    LOBYTE(v34) = 5;
    v29 = 0;
    if ( (int)v3 >= 0 )
    {
      v8 = v31;
      v9 = *(int (__thiscall **)(_DWORD, void *, PWSTR, void **, const unsigned __int16 **, int *))(*(_DWORD *)v31 + 16);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
      v27 = -1;
      v28 = -1;
      v10 = v33;
      if ( v33 )
      {
        v33 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      v3 = (void *)v9(v9, v8, v19, &v33, &v26, &v29);
      if ( (int)v3 >= 0 )
        *(_DWORD *)a2 |= 2u;
    }
    if ( v17 >= 0
      && (int)v3 >= 0
      && !(*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v32 + 24))(
            *(_DWORD *)(*(_DWORD *)v32 + 24),
            v32,
            v33)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &v26,
           (int)&v20) == 2 )
    {
      v11 = *(_DWORD *)a2 | 4;
      v12 = (v30 & 1) == 0;
      *(_DWORD *)a2 = v11;
      if ( v12 && (v29 & 1) != 0 )
        *(_DWORD *)a2 = v11 | 8;
    }
    if ( IsErrorNotFoundHResult((void *)v17) )
    {
      if ( IsErrorNotFoundHResult(v3) )
        v3 = v16;
    }
    else
    {
      v3 = (void *)v17;
    }
    LOBYTE(v34) = 4;
    v13 = v33;
    if ( v33 )
    {
      v33 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    LOBYTE(v34) = 6;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
    LOBYTE(v34) = 7;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
    LOBYTE(v34) = 1;
    v14 = v32;
    if ( v32 )
    {
      v32 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
    LOBYTE(v34) = 8;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v31);
  return v3;
}

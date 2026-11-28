/*
 * XREFs of ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1802935DC
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180293988 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InitPropVariantFromStringEx @ 0x1800B6790 (InitPropVariantFromStringEx.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPCSettingsEnum::_GetClassicConditionFromItem(
        CPCSettingsEnum *this,
        struct IShellItem2 *a2,
        struct ITaskCondition **a3)
{
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int inited; // ebx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rdx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, BSTR, _QWORD, void *); // rsi
  void *v12; // rdi
  unsigned int v13; // eax
  void *v14; // rcx
  _QWORD v16[3]; // [rsp+30h] [rbp-29h] BYREF
  void *ppv; // [rsp+48h] [rbp-11h] BYREF
  LPVOID v18; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int16 *v20; // [rsp+70h] [rbp+17h] BYREF
  __int64 v21; // [rsp+78h] [rbp+1Fh]
  __int64 v22; // [rsp+80h] [rbp+27h]

  *a3 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  GetString = a2->lpVtbl->GetString;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, unsigned __int16 **))GetString)(
             a2,
             &PKEY_Setting_Condition,
             &v20);
  if ( inited >= 0 )
  {
    pvar.vt = 0;
    inited = InitPropVariantFromStringEx(v20, 4127LL, &pvar);
    if ( inited >= 0 )
    {
      if ( ((pvar.lVal - 2) & 0xFFFFFFF9) != 0 )
      {
        inited = -2147024809;
      }
      else
      {
        ppv = 0LL;
        if ( pvar.lVal < 4u )
          goto LABEL_11;
        inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
        if ( inited >= 0 )
        {
          v7 = 3;
          do
          {
            if ( v7 >= pvar.lVal )
              break;
            v8 = *(_QWORD *)&pvar.bstrblobVal.pData[8 * v7];
            v9 = *(_QWORD *)&pvar.bstrblobVal.pData[8 * v7 - 8];
            v16[0] = 31LL;
            v16[2] = 0LL;
            v16[1] = v8;
            inited = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)ppv + 32LL))(ppv, v9, v16);
            v7 += 2;
          }
          while ( inited >= 0 );
          if ( inited >= 0 )
          {
LABEL_11:
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            inited = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &v18);
            if ( inited >= 0 )
            {
              v10 = v18;
              v11 = *(__int64 (__fastcall **)(LPVOID, BSTR, _QWORD, void *))(*(_QWORD *)v18 + 24LL);
              v12 = ppv;
              v13 = StrToIntW(*((PCWSTR *)pvar.bstrblobVal.pData + 1));
              inited = v11(v10, *pvar.cabstr.pElems, v13, v12);
              if ( inited >= 0 )
                inited = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))v18)(
                           v18,
                           &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                           a3);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          }
        }
        v14 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    PropVariantClear(&pvar);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)inited;
}

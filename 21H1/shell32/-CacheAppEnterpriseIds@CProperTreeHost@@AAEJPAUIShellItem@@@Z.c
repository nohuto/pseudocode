/*
 * XREFs of ?CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF4852
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AAEJXZ @ 0x698F6BD4 (-_AppendAppNodes@CProperTreeHost@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z @ 0x69AD2E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z.c)
 *     ??$_Add@$$QAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QAEJ$$QAUAppAndEnterpriseIds@CProperTreeHost@@PAI@Z @ 0x69BF448D (--$_Add@$$QAUAppAndEnterpriseIds@CProperTreeHost@@@-$CTSimpleArray@UAppAndEnterpriseIds@CProperT.c)
 *     ??$_Add@$$QAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEJ$$QAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAI@Z @ 0x69BF44CE (--$_Add@$$QAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@-$CTSimpl.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEXXZ @ 0x69BF6322 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEJII@Z @ 0x69BF6944 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 */

void *__thiscall CProperTreeHost::CacheAppEnterpriseIds(CProperTreeHost *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // esi
  void *v4; // eax
  void *v5; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, int *, int *); // edi
  void *v8; // eax
  int EnterpriseContextByName; // eax
  int v10; // ecx
  int *v11; // eax
  unsigned int v12; // edi
  int v13; // ecx
  int v14; // ecx
  unsigned int v16; // [esp+0h] [ebp-68h]
  const char *v17; // [esp+4h] [ebp-64h]
  int v18; // [esp+8h] [ebp-60h]
  int *v19; // [esp+24h] [ebp-44h] BYREF
  char *v20[3]; // [esp+28h] [ebp-40h] BYREF
  int v21; // [esp+34h] [ebp-34h] BYREF
  _DWORD v22[4]; // [esp+38h] [ebp-30h] BYREF
  int v23; // [esp+48h] [ebp-20h] BYREF
  int v24; // [esp+4Ch] [ebp-1Ch]
  int v25; // [esp+50h] [ebp-18h]
  void *v26[4]; // [esp+54h] [ebp-14h] BYREF
  int v27; // [esp+64h] [ebp-4h]

  v21 = 0;
  memset(v22, 0, sizeof(v22));
  v27 = 0;
  Microsoft::WRL::ComPtr<IShellItem>::operator=(&v21, (int)a2);
  v26[0] = 0;
  LOBYTE(v27) = 2;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
  v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))QueryInterface)(
                 QueryInterface,
                 a2,
                 &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 v26);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v23 = 0;
    v24 = 0;
    v25 = 0;
    LOBYTE(v27) = 3;
    v6 = v26[0];
    v7 = *(int (__thiscall **)(_DWORD, void *, int *, int *))(*(_DWORD *)v26[0] + 68);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
    v24 = -1;
    v25 = -1;
    v8 = (void *)v7(v7, v6, PKEY_AppUserModel_PackageFullName, &v23);
    v5 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        v8,
        v16,
        v17,
        v18);
LABEL_16:
      LOBYTE(v27) = 8;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
      goto LABEL_17;
    }
    v19 = 0;
    LOBYTE(v27) = 4;
    EnterpriseContextByName = EdpUtilGetEnterpriseContextByName(v23, 1, &v19);
    v5 = (void *)(EnterpriseContextByName | 0x10000000);
    if ( EnterpriseContextByName >= 0
      && (v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                         *(_DWORD *)(*v19 + 4),
                         v10),
          (int)v5 >= 0) )
    {
      v11 = v19;
      v12 = 0;
      v13 = *v19;
      if ( !*(_DWORD *)(*v19 + 4) )
      {
LABEL_13:
        v5 = 0;
LABEL_14:
        if ( v11 )
          EdpUtilFreeEnterpriseContext(v11);
        goto LABEL_16;
      }
      while ( 1 )
      {
        memset(v20, 0, sizeof(v20));
        LOBYTE(v27) = 5;
        v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v20,
                       *(const unsigned __int16 **)(v13 + 8 * v12 + 20),
                       0xFFFFFFFF);
        if ( (int)v5 < 0 )
          break;
        v5 = (void *)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
                       v22,
                       (int *)v20,
                       v14);
        if ( (int)v5 < 0 )
          break;
        LOBYTE(v27) = 7;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
        v11 = v19;
        ++v12;
        v13 = *v19;
        if ( v12 >= *(_DWORD *)(*v19 + 4) )
          goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        v5,
        v16,
        v17,
        v18);
      LOBYTE(v27) = 6;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        v5,
        v16,
        v17,
        v18);
    }
    v11 = v19;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp", v4, v16, v17, v18);
LABEL_17:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
  LOBYTE(v27) = 0;
  CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
    (_DWORD *)this + 88,
    (void **)this,
    (int)&v21,
    (int)this + 352);
  v27 = 9;
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v22);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v21);
  return v5;
}

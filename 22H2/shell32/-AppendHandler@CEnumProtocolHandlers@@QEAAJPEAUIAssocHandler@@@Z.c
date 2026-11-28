/*
 * XREFs of ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x1802A532C
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180011FA0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x180012C24 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801E2564 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CEnumProtocolHandlers::AppendHandler(CEnumProtocolHandlers *this, struct IAssocHandler *a2)
{
  int v5; // ebx
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rbx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, LPCWCH *); // rdi
  __int64 v9; // r15
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, LPCWCH *); // rdi
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h]
  __int64 v20; // [rsp+50h] [rbp-30h]
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h]
  __int64 v23; // [rsp+68h] [rbp-18h]

  if ( ShouldSkipHandler(a2, (__int64)a2) )
    return 0LL;
  v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)this + 16,
         4uLL);
  if ( v5 < 0 )
    return (unsigned int)v5;
  lpString1 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v17 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  if ( ((int (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v17) < 0
    || (v7 = v17,
        v8 = *(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v17 + 32LL),
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1),
        v22 = -1LL,
        v23 = -1LL,
        v8(v7, &lpString1) < 0)
    || (v9 = 0LL, !*((_QWORD *)this + 3)) )
  {
LABEL_11:
    v5 = 0;
    v14 = *((_QWORD *)this + 3);
    if ( v14 != *((_QWORD *)this + 5)
      || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)this + 16,
                 v14 + 1),
          v5 >= 0) )
    {
      v15 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
      if ( v15 )
        *v15 = a2;
    }
    if ( v5 >= 0 )
      ((void (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->AddRef)(a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    return (unsigned int)v5;
  }
  while ( 1 )
  {
    lpString2 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v16 = 0LL;
    v10 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 2) + 8 * v9);
    v11 = **v10;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    if ( v11(v10, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v16) >= 0 )
    {
      v12 = v16;
      v13 = *(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v16 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v19 = -1LL;
      v20 = -1LL;
      if ( v13(v12, &lpString2) >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        break;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 3) )
      goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return 2147500037LL;
}

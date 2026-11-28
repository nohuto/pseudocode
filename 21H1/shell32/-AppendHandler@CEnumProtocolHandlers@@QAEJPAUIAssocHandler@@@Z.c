/*
 * XREFs of ?AppendHandler@CEnumProtocolHandlers@@QAEJPAUIAssocHandler@@@Z @ 0x69AB7659
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandlers@@@Z @ 0x69ABAF58 (-_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandl.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z @ 0x69992244 (-ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 */

int __userpurge CEnumProtocolHandlers::AppendHandler@<eax>(
        void **this@<ecx>,
        unsigned int a2@<esi>,
        struct IAssocHandler *a3)
{
  struct IAssocHandler *v4; // edi
  int v5; // ecx
  int v7; // ebx
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // esi
  unsigned int v9; // ecx
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, LPCWCH *); // edi
  void **v12; // esi
  int (__thiscall ***v13)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v14)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v15; // esi
  int (__thiscall *v16)(_DWORD, void *, LPCWCH *); // edi
  void *v17; // eax
  unsigned int v18; // [esp+10h] [ebp-3Ch]
  LPCWCH lpString1; // [esp+1Ch] [ebp-30h] BYREF
  int v21; // [esp+20h] [ebp-2Ch]
  int v22; // [esp+24h] [ebp-28h]
  LPCWCH lpString2; // [esp+28h] [ebp-24h] BYREF
  int v24; // [esp+2Ch] [ebp-20h]
  int v25; // [esp+30h] [ebp-1Ch]
  void *v26; // [esp+34h] [ebp-18h] BYREF
  void *v27[4]; // [esp+38h] [ebp-14h] BYREF
  int v28; // [esp+48h] [ebp-4h]

  v4 = a3;
  if ( ShouldSkipHandler(a3) )
    return 0;
  v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (unsigned int)(this + 3),
         this,
         a2,
         4u,
         v5);
  if ( v7 < 0 )
    return v7;
  v7 = 0;
  lpString1 = 0;
  v21 = 0;
  v22 = 0;
  v28 = 1;
  v26 = 0;
  QueryInterface = a3->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IAssocHandler *, const IID *const, void **), struct IAssocHandler *, GUID *, void **))QueryInterface)(
         QueryInterface,
         a3,
         &_GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v26) < 0 )
  {
LABEL_12:
    v17 = this[4];
    if ( v17 != this[6]
      || (v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (unsigned int)(this + 3),
                 0,
                 (unsigned int)this,
                 (unsigned int)v17 + 1,
                 v9),
          v7 >= 0) )
    {
      this[4] = (char *)this[4] + 1;
      if ( (char *)this[3] + 4 * (_DWORD)this[4] != (void *)4 )
        *((_DWORD *)this[3] + (_DWORD)this[4] - 1) = v4;
      ((void (__thiscall *)(ULONG (__stdcall *)(IAssocHandler *), struct IAssocHandler *))v4->lpVtbl->AddRef)(
        v4->lpVtbl->AddRef,
        v4);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
    v28 = 7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
    return v7;
  }
  v10 = v26;
  v11 = *(int (__thiscall **)(_DWORD, void *, LPCWCH *))(*(_DWORD *)v26 + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
  v21 = -1;
  v22 = -1;
  if ( v11(v11, v10, &lpString1) < 0 || (v12 = this, v9 = 0, v18 = 0, !this[4]) )
  {
LABEL_11:
    v4 = a3;
    goto LABEL_12;
  }
  while ( 1 )
  {
    lpString2 = 0;
    v24 = 0;
    v25 = 0;
    v27[0] = 0;
    LOBYTE(v28) = 3;
    v13 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)v12[3] + v9);
    v14 = **v13;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v27);
    if ( v14(v14, v13, &_GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, v27) >= 0 )
    {
      v15 = v27[0];
      v16 = *(int (__thiscall **)(_DWORD, void *, LPCWCH *))(*(_DWORD *)v27[0] + 16);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
      v24 = -1;
      v25 = -1;
      if ( v16(v16, v15, &lpString2) >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        break;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v27);
    LOBYTE(v28) = 6;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
    v12 = this;
    v9 = v18 + 1;
    LOBYTE(v28) = 1;
    v18 = v9;
    if ( v9 >= (unsigned int)this[4] )
      goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v27);
  LOBYTE(v28) = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
  v28 = 5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
  return -2147467259;
}

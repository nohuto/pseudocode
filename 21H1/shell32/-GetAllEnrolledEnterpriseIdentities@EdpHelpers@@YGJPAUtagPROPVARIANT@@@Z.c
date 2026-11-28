/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z @ 0x69C1FD76
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YG_NPAUIShellItem2@@@Z @ 0x69C1FFE6 (-IsEdpProtected@EdpHelpers@@YG_NPAUIShellItem2@@@Z.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z @ 0x69984F2E (-allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??R_lambda_88a3b28e668d62d15000e0468d729564_@@QBEXXZ @ 0x69C1F940 (--R_lambda_88a3b28e668d62d15000e0468d729564_@@QBEXXZ.c)
 */

HRESULT __thiscall EdpHelpers::GetAllEnrolledEnterpriseIdentities(PROPVARIANT *ecx0)
{
  void *PrimaryIdentities; // eax
  HRESULT inited; // esi
  ULONG v3; // esi
  void **v4; // ebx
  int v5; // edi
  void *v6; // eax
  ULONG v7; // ecx
  void *v8; // edx
  const WCHAR *v9; // esi
  int v10; // ecx
  const WCHAR *v11; // eax
  WCHAR *v12; // eax
  const WCHAR *v13; // edi
  void *v14; // ecx
  ULONG v15; // ebx
  ULONG v16; // edi
  PCWSTR *v17; // esi
  size_t v19; // [esp-4h] [ebp-6Ch]
  const char *v20; // [esp+4h] [ebp-64h]
  int v21; // [esp+8h] [ebp-60h]
  unsigned int *v22[2]; // [esp+10h] [ebp-58h] BYREF
  char v23; // [esp+18h] [ebp-50h]
  void (__stdcall *v24)(LPVOID); // [esp+1Ch] [ebp-4Ch] BYREF
  PROPVARIANT *ppropvar; // [esp+20h] [ebp-48h]
  int Size; // [esp+24h] [ebp-44h]
  int v27; // [esp+28h] [ebp-40h]
  int v28; // [esp+2Ch] [ebp-3Ch] BYREF
  int v29; // [esp+30h] [ebp-38h] BYREF
  const WCHAR *v30; // [esp+34h] [ebp-34h] BYREF
  int v31; // [esp+38h] [ebp-30h]
  int v32; // [esp+3Ch] [ebp-2Ch]
  unsigned int v33; // [esp+40h] [ebp-28h] BYREF
  PCWSTR *prgsz; // [esp+44h] [ebp-24h] BYREF
  ULONG cElems; // [esp+48h] [ebp-20h]
  int v36; // [esp+4Ch] [ebp-1Ch]
  void **v37; // [esp+50h] [ebp-18h]
  int v38; // [esp+64h] [ebp-4h]

  ppropvar = ecx0;
  *(_DWORD *)&ecx0->vt = 0;
  ecx0->decVal.Hi32 = 0;
  ecx0->lVal = 0;
  ecx0->hVal.HighPart = 0;
  v29 = 0;
  v33 = 0;
  PrimaryIdentities = (void *)EdpGetPrimaryIdentities(&v29, &v33);
  inited = (HRESULT)PrimaryIdentities;
  if ( (int)PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      PrimaryIdentities,
      HIDWORD(v19),
      v20,
      v21);
    return inited;
  }
  v23 = 1;
  v22[0] = &v33;
  v22[1] = (unsigned int *)&v29;
  v38 = 0;
  v3 = 0;
  v4 = 0;
  prgsz = 0;
  cElems = 0;
  v36 = 0;
  v37 = 0;
  v5 = 0;
  if ( v33 )
  {
    while ( 1 )
    {
      v30 = 0;
      v31 = 0;
      v32 = 0;
      LOBYTE(v38) = 2;
      v6 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (char **)&v30,
                     *(const unsigned __int16 **)(v29 + 4 * v5),
                     0xFFFFFFFF);
      if ( (int)v6 >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        v6,
        HIDWORD(v19),
        v20,
        v21);
LABEL_13:
      LOBYTE(v38) = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v30);
      if ( ++v5 >= v33 )
      {
        v4 = v37;
        v3 = cElems;
        goto LABEL_15;
      }
    }
    v7 = cElems;
    v8 = 0;
    v9 = v30;
    v30 = 0;
    v32 = 0;
    v31 = 0;
    if ( (void **)cElems == v37 )
    {
      v8 = (void *)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                     (unsigned int)&prgsz,
                     (void **)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
                     (unsigned int)v9,
                     cElems + 1,
                     cElems);
      if ( (int)v8 < 0 )
      {
LABEL_11:
        if ( (int)v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
            v8,
            HIDWORD(v19),
            v20,
            v21);
        goto LABEL_13;
      }
      v7 = cElems;
    }
    cElems = v7 + 1;
    if ( &prgsz[v7 + 1] != (PCWSTR *)4 )
      prgsz[v7] = v9;
    goto LABEL_11;
  }
LABEL_15:
  v10 = 0x7FFFFFFF;
  v11 = &pszSubIdList;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v27 = 2 * (v11 - &pszSubIdList);
  Size = v27 + 2;
  v12 = (WCHAR *)wil::details::cotaskmem_allocator::allocate(HIDWORD(v19));
  v13 = v12;
  if ( v12 )
  {
    LODWORD(v19) = v27;
    memcpy_s(v12, Size, (int)v4, (void *)&pszSubIdList, v19);
    *(const WCHAR *)((char *)v13 + v27) = 0;
  }
  Size = (int)v13;
  LOBYTE(v38) = 4;
  if ( !v13 )
  {
    inited = -2147024882;
    v27 = -2147024882;
    goto LABEL_30;
  }
  Size = 0;
  v14 = 0;
  if ( (void **)v3 == v4 )
  {
    v14 = (void *)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    (unsigned int)&prgsz,
                    v4,
                    v3,
                    v3 + 1,
                    0);
    if ( (int)v14 < 0 )
      goto LABEL_27;
    v3 = cElems;
  }
  cElems = v3 + 1;
  if ( &prgsz[v3 + 1] != (PCWSTR *)4 )
    prgsz[v3] = v13;
LABEL_27:
  if ( (int)v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      v14,
      HIDWORD(v19),
      v20,
      v21);
  v15 = cElems;
  inited = InitPropVariantFromStringVector(prgsz, cElems, ppropvar);
  v27 = inited;
  if ( inited >= 0 )
  {
    inited = 0;
    v27 = 0;
    goto LABEL_32;
  }
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    (void *)inited,
    HIDWORD(v19),
    v20,
    v21);
  v15 = cElems;
LABEL_32:
  LOBYTE(v38) = 1;
  if ( Size )
  {
    v28 = Size;
    v24 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v28);
  }
  v16 = 0;
  LOBYTE(v38) = 5;
  if ( v15 )
  {
    v17 = prgsz;
    do
      CoTaskMemFree((LPVOID)v17[v16++]);
    while ( v16 < v15 );
    inited = v27;
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&prgsz);
  LOBYTE(v38) = 6;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&prgsz);
  v23 = 0;
  _lambda_88a3b28e668d62d15000e0468d729564_::operator()(v22);
  return inited;
}

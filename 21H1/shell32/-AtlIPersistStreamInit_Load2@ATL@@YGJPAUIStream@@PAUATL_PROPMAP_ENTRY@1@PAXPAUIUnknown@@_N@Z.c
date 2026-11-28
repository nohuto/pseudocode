/*
 * XREFs of ?AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7DE84
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7DE84 (-AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUIStream@@@Z @ 0x69C80CB0 (-Load@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7DE84 (-AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 *     ?PutProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z @ 0x69C812C5 (-PutProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z.c)
 *     ?ReadFromStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z @ 0x69C81B18 (-ReadFromStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z.c)
 */

int __userpurge ATL::AtlIPersistStreamInit_Load2@<eax>(
        int a1@<edx>,
        struct IStream *a2@<ecx>,
        struct IStream *a3,
        struct ATL::ATL_PROPMAP_ENTRY *a4,
        void *a5,
        struct IUnknown *a6,
        bool a7)
{
  int v7; // ebx
  int inited; // edi
  int result; // eax
  int v10; // edx
  int v11; // esi
  SAFEARRAY **v12; // edi
  int v13; // edx
  unsigned int v14; // eax
  int v15; // edx
  size_t v16; // [esp-4h] [ebp-5Ch]
  struct _GUID *v17; // [esp+4h] [ebp-54h]
  SAFEARRAY **v19; // [esp+1Ch] [ebp-3Ch]
  int v20; // [esp+24h] [ebp-34h]
  int v22; // [esp+2Ch] [ebp-2Ch]
  VARIANTARG pvarg; // [esp+30h] [ebp-28h] BYREF
  unsigned int v24; // [esp+40h] [ebp-18h] BYREF
  int v25[4]; // [esp+44h] [ebp-14h] BYREF
  int v26; // [esp+54h] [ebp-4h]

  v7 = a1;
  if ( !a2 || !a1 || !a3 || !a4 )
    return -2147024809;
  inited = 0;
  if ( (_BYTE)a5 )
  {
    result = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, _DWORD))a2->Read)(
               a2->Read,
               a2,
               &v24,
               4,
               0);
    inited = result;
    if ( result < 0 )
      return result;
    if ( v24 > 0x300 )
      return -2147467259;
  }
  v25[0] = 0;
  v26 = 0;
  v10 = 0;
  v24 = 0;
  v22 = 0;
  if ( !*(_DWORD *)(v7 + 8) )
    goto LABEL_63;
  v11 = 0;
  v20 = 0;
  while ( 1 )
  {
    if ( *(_DWORD *)(v7 + 12) )
    {
      if ( IsEqualGUID((const struct _GUID *)HIDWORD(v16), v17) )
      {
        if ( !(*(int (__thiscall **)(_DWORD))(v7 + 8))(*(_DWORD *)(v7 + 8)) )
        {
          inited = -2147467259;
          goto LABEL_63;
        }
        inited = ATL::AtlIPersistStreamInit_Load2(
                   (struct IStream *)((char *)a3 + *(_DWORD *)(v7 + 16)),
                   a4,
                   0,
                   (struct IUnknown *)HIDWORD(v16),
                   (bool)v17);
        if ( inited < 0 )
          goto LABEL_63;
        goto LABEL_57;
      }
      v10 = v22;
    }
    if ( *(_DWORD *)v7 )
      break;
LABEL_58:
    ++v10;
    v11 = 28 * v10;
    v22 = v10;
    v7 = 28 * v10 + a1;
    v20 = 28 * v10;
    if ( !*(_DWORD *)(v7 + 8) )
      goto LABEL_63;
  }
  memset(&pvarg, 0, sizeof(pvarg));
  LOBYTE(v26) = 1;
  v12 = (SAFEARRAY **)((char *)a3 + *(_DWORD *)(v7 + 16));
  v13 = *(_DWORD *)(v7 + 20);
  v19 = v12;
  if ( !v13 )
    goto LABEL_28;
  v14 = *(unsigned __int16 *)(v7 + 24);
  if ( (unsigned __int16)v14 > 0xDu )
  {
    if ( v14 < 0x10 )
      goto LABEL_28;
    if ( v14 <= 0x17 || v14 == 72 )
      goto LABEL_47;
    if ( (_WORD)v14 != 4095 )
    {
      if ( *(_WORD *)(v7 + 24) != 8209 || !*v12 )
        goto LABEL_28;
      SafeArrayDestroy(*v12);
LABEL_44:
      *v12 = 0;
      goto LABEL_28;
    }
LABEL_45:
    if ( !*v12 )
      goto LABEL_28;
    SysFreeString(&(*v12)->cDims);
    goto LABEL_44;
  }
  if ( (_WORD)v14 != 13 )
  {
    if ( v14 < 2 )
      goto LABEL_28;
    if ( v14 <= 3 )
      goto LABEL_47;
    if ( (unsigned __int16)v14 <= 4u )
      goto LABEL_28;
    if ( v14 <= 7 )
      goto LABEL_47;
    if ( v14 != 8 )
    {
      if ( (_WORD)v14 != 9 )
      {
        if ( v14 != 11 )
          goto LABEL_28;
LABEL_47:
        inited = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, SAFEARRAY **, int, _DWORD))a2->Read)(
                   a2->Read,
                   a2,
                   v12,
                   v13,
                   0);
        if ( inited < 0 )
          goto LABEL_62;
LABEL_55:
        LOBYTE(v26) = 0;
LABEL_56:
        ATL::CComVariant::Clear(&pvarg);
LABEL_57:
        v10 = v22;
        goto LABEL_58;
      }
      goto LABEL_35;
    }
    goto LABEL_45;
  }
LABEL_35:
  if ( *v12 )
  {
    (*(void (__thiscall **)(_DWORD, SAFEARRAY *))(*(_DWORD *)&(*v12)->cDims + 8))(
      *(_DWORD *)(*(_DWORD *)&(*v12)->cDims + 8),
      *v12);
    *v12 = 0;
    v11 = v20;
  }
LABEL_28:
  inited = ATL::CComVariant::ReadFromStream((ATL::CComVariant *)&pvarg, a2, *(_WORD *)(v7 + 24));
  if ( inited < 0 )
    goto LABEL_62;
  if ( *(_WORD *)(v7 + 24) == 13 && (pvarg.vt == 13 || pvarg.vt == 9) )
  {
    if ( pvarg.lVal )
    {
      v15 = *(_DWORD *)(v7 + 12);
      if ( v15 )
      {
        (**(void (__thiscall ***)(_DWORD, LONG, int, void *))pvarg.lVal)(**(_DWORD **)pvarg.lVal, pvarg.lVal, v15, v19);
        goto LABEL_55;
      }
    }
  }
  if ( *(_DWORD *)(v7 + 20) )
  {
    LODWORD(v16) = *(_DWORD *)(v7 + 20);
    memcpy(v19, &pvarg.decVal.Lo32, v16);
    pvarg.vt = 0;
    pvarg.bVal = 0;
    LOBYTE(v26) = 0;
    goto LABEL_56;
  }
  if ( *(_DWORD *)(v11 + a1 + 12) != v24 )
  {
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(v25);
    if ( (**(int (__thiscall ***)(_DWORD, struct ATL::ATL_PROPMAP_ENTRY *, _DWORD, int *))a4)(
           **(_DWORD **)a4,
           a4,
           *(_DWORD *)(v7 + 12),
           v25) < 0 )
      goto LABEL_61;
    v24 = *(_DWORD *)(v7 + 12);
  }
  if ( ATL::CComDispatchDriver::PutProperty((struct IDispatch *)&pvarg, SHIDWORD(v16), (struct tagVARIANT *)v17) >= 0 )
    goto LABEL_55;
LABEL_61:
  inited = -2147467259;
LABEL_62:
  ATL::CComVariant::Clear(&pvarg);
LABEL_63:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v25);
  return inited;
}

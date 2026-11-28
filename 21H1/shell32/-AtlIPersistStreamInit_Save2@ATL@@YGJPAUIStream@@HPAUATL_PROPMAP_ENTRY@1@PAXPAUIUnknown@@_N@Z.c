/*
 * XREFs of ?AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7E1C4
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7E1C4 (-AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUIStream@@H@Z @ 0x69C81E20 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7E1C4 (-AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z @ 0x69C7FC4A (-GetProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@@Z @ 0x69C824FC (-WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z @ 0x69C82682 (-WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z.c)
 */

int __userpurge ATL::AtlIPersistStreamInit_Save2@<eax>(
        struct IStream *a1@<ecx>,
        struct IStream *a2,
        int a3,
        struct ATL::ATL_PROPMAP_ENTRY *a4,
        void *a5,
        struct IUnknown *a6,
        bool a7)
{
  struct IStream *v8; // ebx
  IStream_vtbl *v9; // ecx
  struct IStream v10; // eax
  int result; // eax
  int inited; // esi
  int v13; // edx
  struct IStream *v14; // eax
  LONG *v15; // edx
  unsigned int v16; // ecx
  int v17; // eax
  struct IUnknown *v18; // [esp+0h] [ebp-58h]
  struct _GUID *v19; // [esp+4h] [ebp-54h]
  IStream_vtbl *v20; // [esp+10h] [ebp-48h]
  int v21; // [esp+1Ch] [ebp-3Ch]
  IStream_vtbl *v22; // [esp+20h] [ebp-38h]
  VARIANTARG pvarg; // [esp+30h] [ebp-28h] BYREF
  unsigned int v25; // [esp+40h] [ebp-18h] BYREF
  int v26[4]; // [esp+44h] [ebp-14h] BYREF
  int v27; // [esp+54h] [ebp-4h]

  v8 = a2;
  if ( !a1 || !a2 || !a3 || !a4 )
    return -2147024809;
  v9 = 0;
  if ( (_BYTE)a5 )
  {
    v10.__vftable = a1->__vftable;
    v25 = 768;
    result = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, _DWORD))v10.Write)(
               v10.Write,
               a1,
               &v25,
               4,
               0);
    if ( result < 0 )
      return result;
    v9 = 0;
  }
  v26[0] = 0;
  v27 = 0;
  inited = 0;
  v22 = 0;
  v21 = 0;
  if ( !a2[2].__vftable )
    goto LABEL_42;
  v13 = 0;
  v25 = 0;
  while ( 1 )
  {
    v20 = v8[3].__vftable;
    if ( v20 )
    {
      if ( IsEqualGUID((const struct _GUID *)v18, v19) )
      {
        v14 = (struct IStream *)((int (__thiscall *)(IStream_vtbl *))v8[2].__vftable)(v8[2].__vftable);
        if ( !v14 )
        {
          inited = -2147467259;
          goto LABEL_42;
        }
        inited = ATL::AtlIPersistStreamInit_Save2(v14, (int)v8[4].__vftable + a3, a4, 0, v18, (bool)v19);
        if ( inited < 0 )
          goto LABEL_42;
        goto LABEL_37;
      }
      v9 = v20;
      v13 = v25;
    }
    if ( !v8->__vftable )
      goto LABEL_37;
    memset(&pvarg, 0, sizeof(pvarg));
    LOBYTE(v27) = 1;
    if ( !v8[5].__vftable )
      break;
    v15 = (LONG *)(*(char **)((char *)&a2[4].__vftable + v13) + a3);
    v16 = LOWORD(v8[6].__vftable);
    pvarg.vt = v16;
    if ( (unsigned __int16)v16 > 0xBu )
    {
      if ( v16 < 0x10 || v16 > 0x17 && v16 != 72 )
      {
LABEL_24:
        pvarg.lVal = *v15;
        inited = ATL::CComVariant::WriteToStream((ATL::CComVariant *)&pvarg, a1);
        if ( inited < 0 )
          goto LABEL_41;
        LOBYTE(v27) = 0;
        memset(&pvarg, 0, sizeof(pvarg));
        ATL::CComVariant::Clear(&pvarg);
        goto LABEL_37;
      }
    }
    else if ( (_WORD)v16 != 11 && (v16 < 2 || v16 > 3 && ((unsigned __int16)v16 <= 4u || v16 > 7)) )
    {
      goto LABEL_24;
    }
    v17 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, LONG *, IStream_vtbl *, _DWORD))a1->Write)(
            a1->Write,
            a1,
            v15,
            v8[5].__vftable,
            0);
LABEL_35:
    inited = v17;
    if ( v17 < 0 )
      goto LABEL_41;
    LOBYTE(v27) = 0;
    ATL::CComVariant::Clear(&pvarg);
LABEL_37:
    v13 = 28 * ++v21;
    v9 = 0;
    v8 = (struct IStream *)((char *)a2 + v13);
    v25 = v13;
    if ( !*(IStream_vtbl **)((char *)&a2[2].__vftable + v13) )
      goto LABEL_42;
  }
  if ( v9 != v22 )
  {
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(v26);
    if ( (**(int (__thiscall ***)(_DWORD, struct ATL::ATL_PROPMAP_ENTRY *, IStream_vtbl *, int *))a4)(
           **(_DWORD **)a4,
           a4,
           v8[3].__vftable,
           v26) < 0 )
      goto LABEL_40;
    v22 = v8[3].__vftable;
  }
  if ( ATL::CComDispatchDriver::GetProperty((struct IDispatch *)&pvarg, (int)v18, (struct tagVARIANT *)v19) >= 0 )
  {
    v17 = ATL::CComVariant::WriteToStream((ATL::CComVariant *)&pvarg, a1, (unsigned __int16)v8[6].__vftable);
    goto LABEL_35;
  }
LABEL_40:
  inited = -2147467259;
LABEL_41:
  ATL::CComVariant::Clear(&pvarg);
LABEL_42:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v26);
  return inited;
}

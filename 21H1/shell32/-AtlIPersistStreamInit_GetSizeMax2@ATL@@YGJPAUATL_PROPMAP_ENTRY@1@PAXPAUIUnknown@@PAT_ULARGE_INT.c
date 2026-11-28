/*
 * XREFs of ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INTEGER@@_N@Z @ 0x69C7DC1A
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INTEGER@@_N@Z @ 0x69C7DC1A (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INT.c)
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69C7FCC0 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJPAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INTEGER@@_N@Z @ 0x69C7DC1A (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INT.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z @ 0x69C7FC4A (-GetProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z.c)
 *     ?GetSizeMax@CComVariant@ATL@@QAEJPAT_ULARGE_INTEGER@@@Z @ 0x69C7FD33 (-GetSizeMax@CComVariant@ATL@@QAEJPAT_ULARGE_INTEGER@@@Z.c)
 */

int __userpurge ATL::AtlIPersistStreamInit_GetSizeMax2@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ATL::ATL_PROPMAP_ENTRY *a3,
        int *a4,
        struct IUnknown *a5,
        union _ULARGE_INTEGER *a6,
        bool a7)
{
  int *v7; // edi
  int v8; // eax
  int SizeMax2; // esi
  bool v10; // cf
  unsigned int v11; // edx
  LONG *v12; // edx
  unsigned int v13; // ecx
  int *v14; // ecx
  int v15; // edx
  union _ULARGE_INTEGER *v17; // [esp+0h] [ebp-70h]
  struct _GUID *v18; // [esp+4h] [ebp-6Ch]
  union _ULARGE_INTEGER v19; // [esp+10h] [ebp-60h] BYREF
  union _ULARGE_INTEGER v20; // [esp+18h] [ebp-58h] BYREF
  int v21; // [esp+20h] [ebp-50h]
  int v22; // [esp+24h] [ebp-4Ch]
  int v23; // [esp+28h] [ebp-48h]
  int v24; // [esp+2Ch] [ebp-44h]
  struct ATL::ATL_PROPMAP_ENTRY *v25; // [esp+30h] [ebp-40h]
  int v26; // [esp+34h] [ebp-3Ch]
  unsigned int v27; // [esp+38h] [ebp-38h]
  int *v28; // [esp+3Ch] [ebp-34h]
  int v29; // [esp+40h] [ebp-30h]
  VARIANTARG pvarg; // [esp+44h] [ebp-2Ch] BYREF
  _DWORD v31[2]; // [esp+54h] [ebp-1Ch] BYREF
  int v32[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v33; // [esp+6Ch] [ebp-4h]

  v26 = a1;
  v21 = a2;
  v7 = a4;
  v28 = a4;
  v25 = a3;
  if ( !a2 || !a1 || !a3 || !a4 )
    return -2147467261;
  v8 = 4;
  if ( !(_BYTE)a5 )
    v8 = 0;
  *a4 = v8;
  a4[1] = 0;
  v32[0] = 0;
  v33 = 0;
  SizeMax2 = 0;
  v24 = 0;
  v23 = 0;
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_42;
  v22 = 0;
  v29 = a2;
  while ( 1 )
  {
    v27 = *(_DWORD *)(a2 + 12);
    if ( v27 )
    {
      if ( IsEqualGUID((const struct _GUID *)v17, v18) )
      {
        if ( !(*(int (__thiscall **)(_DWORD))(v29 + 8))(*(_DWORD *)(v29 + 8)) )
        {
          SizeMax2 = -2147467259;
          goto LABEL_42;
        }
        SizeMax2 = ATL::AtlIPersistStreamInit_GetSizeMax2(v25, v31, 0, v17, (bool)v18);
        if ( SizeMax2 < 0 )
          goto LABEL_42;
        v10 = __CFADD__(v31[0], *v7);
        *v7 += v31[0];
        v7[1] += v31[1] + v10;
        goto LABEL_37;
      }
      a2 = v29;
      v11 = v27;
    }
    else
    {
      v11 = 0;
    }
    if ( !*(_DWORD *)a2 )
      goto LABEL_37;
    memset(&pvarg, 0, sizeof(pvarg));
    LOBYTE(v33) = 1;
    v27 = *(_DWORD *)(a2 + 20);
    if ( !v27 )
      break;
    v12 = (LONG *)(v26 + *(_DWORD *)(v22 + v21 + 16));
    v13 = *(unsigned __int16 *)(a2 + 24);
    pvarg.vt = v13;
    if ( (unsigned __int16)v13 > 0xBu )
    {
      if ( v13 >= 0x10 && (v13 <= 0x17 || v13 == 72) )
      {
LABEL_29:
        v7 = v28;
        *(_QWORD *)v28 += v27;
LABEL_36:
        LOBYTE(v33) = 0;
        ATL::CComVariant::Clear(&pvarg);
        goto LABEL_37;
      }
    }
    else if ( (_WORD)v13 == 11 || v13 >= 2 && (v13 <= 3 || (unsigned __int16)v13 > 4u && v13 <= 7) )
    {
      goto LABEL_29;
    }
    pvarg.lVal = *v12;
    SizeMax2 = ATL::CComVariant::GetSizeMax((ATL::CComVariant *)&pvarg, &v20);
    if ( SizeMax2 < 0 )
      goto LABEL_41;
    v14 = v28;
    v10 = __CFADD__(v20.LowPart, *v28);
    *v28 += v20.LowPart;
    v14[1] += v20.HighPart + v10;
    memset(&pvarg, 0, sizeof(pvarg));
    LOBYTE(v33) = 0;
    ATL::CComVariant::Clear(&pvarg);
    v7 = v28;
LABEL_37:
    v15 = 28 * ++v23;
    a2 = v15 + v21;
    v22 = v15;
    v29 = v15 + v21;
    if ( !*(_DWORD *)(v15 + v21 + 8) )
      goto LABEL_42;
  }
  if ( v11 != v24 )
  {
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(v32);
    if ( (**(int (__thiscall ***)(_DWORD, struct ATL::ATL_PROPMAP_ENTRY *, _DWORD, int *))v25)(
           **(_DWORD **)v25,
           v25,
           *(_DWORD *)(v29 + 12),
           v32) < 0 )
      goto LABEL_40;
    v24 = *(_DWORD *)(v29 + 12);
  }
  if ( ATL::CComDispatchDriver::GetProperty((struct IDispatch *)&pvarg, (int)v17, (struct tagVARIANT *)v18) >= 0 )
  {
    SizeMax2 = ATL::CComVariant::GetSizeMax((ATL::CComVariant *)&pvarg, &v19);
    if ( SizeMax2 < 0 )
      goto LABEL_41;
    v7 = v28;
    v10 = __CFADD__(v19.LowPart, *v28);
    *v28 += v19.LowPart;
    v7[1] += v19.HighPart + v10;
    goto LABEL_36;
  }
LABEL_40:
  SizeMax2 = -2147467259;
LABEL_41:
  ATL::CComVariant::Clear(&pvarg);
LABEL_42:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v32);
  return SizeMax2;
}

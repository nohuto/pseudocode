/*
 * XREFs of ?s_CreateInstance@CRichTypeAheadResult@@SGJPAUITextTypeAheadResult@@ABU_GUID@@PAPAX@Z @ 0x69CADEBC
 * Callers:
 *     ?_StoreProviderResults@CTypeAheadFramework@@AAEJIPAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PAUIObjectArray@@@Z @ 0x69CAAFB6 (-_StoreProviderResults@CTypeAheadFramework@@AAEJIPAV-$CCoSimpleArray@V-$CComPtr@UISearchTypeAhea.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CRichTypeAheadResult@@AAE@XZ @ 0x69CADAAA (--0CRichTypeAheadResult@@AAE@XZ.c)
 *     ?Release@CRichTypeAheadResult@@UAGKXZ @ 0x69CADDB0 (-Release@CRichTypeAheadResult@@UAGKXZ.c)
 */

HRESULT __userpurge CRichTypeAheadResult::s_CreateInstance@<eax>(
        void *a1@<ecx>,
        void **ppv,
        const struct _GUID *a3,
        void **a4)
{
  HANDLE ProcessHeap; // eax
  CRichTypeAheadResult *v6; // eax
  CRichTypeAheadResult *v7; // eax
  CRichTypeAheadResult *v8; // edi
  HRESULT v9; // esi
  LPVOID *v10; // ebx
  int (__thiscall *v11)(_DWORD, void *, LPVOID *); // esi
  LPVOID v12; // esi
  void *v13; // ecx
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-34h]
  _BYTE v17[12]; // [esp+10h] [ebp-20h] BYREF
  void *v18; // [esp+1Ch] [ebp-14h]
  LPVOID pv[3]; // [esp+20h] [ebp-10h] BYREF
  int v20; // [esp+2Ch] [ebp-4h]

  v18 = a1;
  LODWORD(v16) = 88;
  ProcessHeap = GetProcessHeap();
  v6 = (CRichTypeAheadResult *)HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = CRichTypeAheadResult::CRichTypeAheadResult(v6);
  v8 = v7;
  if ( !v7 )
    return -2147024882;
  v10 = (LPVOID *)((char *)v7 + 16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v7 + 16);
  pv[0] = 0;
  v20 = 0;
  v11 = *(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)a1 + 12);
  CoTaskMemFree(0);
  v9 = v11(v11, v18, pv);
  if ( v9 >= 0 )
  {
    v12 = pv[0];
    pv[0] = 0;
    if ( *v10 )
      CoTaskMemFree(*v10);
    v13 = v18;
    *((_DWORD *)v8 + 6) = -1;
    *((_DWORD *)v8 + 5) = -1;
    *v10 = v12;
    v9 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v13 + 16))(
           *(_DWORD *)(*(_DWORD *)v13 + 16),
           v13,
           (_DWORD *)v8 + 3);
    if ( v9 >= 0 )
      v9 = QISearch(v8, &stru_6981E798, &_GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc, ppv);
  }
  CRichTypeAheadResult::Release(v8);
  v20 = 1;
  CoTaskMemFree(pv[0]);
  return v9;
}

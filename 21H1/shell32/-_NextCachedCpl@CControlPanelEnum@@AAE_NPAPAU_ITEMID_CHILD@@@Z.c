/*
 * XREFs of ?_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6DC2
 * Callers:
 *     ?Next@CControlPanelEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698D6010 (-Next@CControlPanelEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6C47 (-IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CPL_DoesPolicyAllow@@YG_NPBG00@Z @ 0x69AF0083 (-CPL_DoesPolicyAllow@@YG_NPBG00@Z.c)
 */

bool __thiscall CControlPanelEnum::_NextCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  CControlPanelEnum *v2; // esi
  LPCWSTR *v3; // ebx
  unsigned __int16 *Ptr; // edi
  LPWSTR FileNameW; // eax
  struct _DSA *v6; // edx
  int v7; // edi
  const unsigned __int16 *v8; // ecx
  LPCWSTR *ItemPtr; // eax
  HANDLE FirstFileW; // edx
  DWORD dwLowDateTime; // eax
  int v12; // ecx
  INT_PTR v14; // [esp-4h] [ebp-4ACh]
  size_t v15; // [esp-4h] [ebp-4ACh]
  unsigned int v16; // [esp+0h] [ebp-4A8h]
  unsigned __int16 *v17; // [esp+4h] [ebp-4A4h]
  const WCHAR *lpString1; // [esp+14h] [ebp-494h]
  unsigned __int16 *hMem; // [esp+1Ch] [ebp-48Ch]
  unsigned __int16 *bstrVal; // [esp+24h] [ebp-484h]
  VARIANTARG pvarg; // [esp+28h] [ebp-480h] BYREF
  void *v23; // [esp+38h] [ebp-470h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+3Ch] [ebp-46Ch] BYREF
  int v25; // [esp+28Ch] [ebp-21Ch] BYREF
  WCHAR pszPath[266]; // [esp+290h] [ebp-218h] BYREF
  int v27; // [esp+4A4h] [ebp-4h]

  v2 = this;
LABEL_2:
  v3 = 0;
  while ( *((_DWORD *)v2 + 7) < *((_DWORD *)v2 + 17) )
  {
    LODWORD(v14) = *((_DWORD *)v2 + 7);
    Ptr = (unsigned __int16 *)g_pfn_DPA_GetPtr(*((HDPA *)v2 + 16), v14);
    LODWORD(v15) = 520;
    hMem = Ptr;
    memset(pszPath, 0, v15);
    StringCchCopyW(Ptr + 18, v16, v17);
    FileNameW = PathFindFileNameW(pszPath);
    v6 = (struct _DSA *)*((_DWORD *)v2 + 14);
    v7 = 0;
    lpString1 = FileNameW;
    v8 = 0;
    if ( *(int *)v6 > 0 )
    {
      do
      {
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(v6, v7);
        v3 = ItemPtr;
        if ( ItemPtr && !lstrcmpiW(lpString1, ItemPtr[1]) )
          break;
        v6 = (struct _DSA *)*((_DWORD *)v2 + 14);
        ++v7;
      }
      while ( v7 < *(_DWORD *)v6 );
      v8 = (const unsigned __int16 *)v7;
    }
    if ( (int)v8 >= **((_DWORD **)v2 + 14) || !v3 )
      goto LABEL_31;
    IDControlCreate(
      (int)*v3,
      &hMem[*((_DWORD *)hMem + 7) + 18],
      (int)&hMem[*((_DWORD *)hMem + 8) + 18],
      v8,
      (const unsigned __int16 *)a2,
      SBYTE4(v14),
      (struct _ITEMID_CHILD **)v17);
    if ( SHWindowsPolicy(POLID_RestrictCpl) || SHWindowsPolicy(POLID_DisallowCpl) )
    {
      bstrVal = 0;
      memset(&pvarg, 0, sizeof(pvarg));
      v27 = 0;
      if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))v2 + 9))(
             ***((_DWORD ***)v2 + 9),
             *((_DWORD *)v2 + 9),
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v23) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const PROPERTYKEY *, VARIANTARG *))(*(_DWORD *)v23 + 68))(
               *(_DWORD *)(*(_DWORD *)v23 + 68),
               v23,
               *a2,
               &PKEY_ApplicationName,
               &pvarg) >= 0 )
          bstrVal = pvarg.bstrVal;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
      }
      if ( !CPL_DoesPolicyAllow(bstrVal, (const unsigned __int16 *)HIDWORD(v14), v17) )
      {
        CoTaskMemFree(*a2);
        *a2 = 0;
        v2 = this;
        ++*((_DWORD *)this + 7);
        v3[2] = (LPCWSTR)((unsigned int)v3[2] | 2);
        v27 = -1;
        ATL::CComVariant::Clear(&pvarg);
        goto LABEL_2;
      }
      v27 = -1;
      ATL::CComVariant::Clear(&pvarg);
      v2 = this;
    }
    if ( ((_BYTE)v3[2] & 1) == 0 )
    {
      FirstFileW = FindFirstFileW(*v3, &FindFileData);
      if ( FirstFileW == (HANDLE)-1 )
        goto LABEL_31;
      dwLowDateTime = FindFileData.ftCreationTime.dwLowDateTime;
      v3[2] = (LPCWSTR)((unsigned int)v3[2] | 1);
      v3[3] = (LPCWSTR)dwLowDateTime;
      v3[4] = (LPCWSTR)FindFileData.ftCreationTime.dwHighDateTime;
      v3[5] = (LPCWSTR)FindFileData.nFileSizeHigh;
      v3[6] = (LPCWSTR)FindFileData.nFileSizeLow;
      FindClose(FirstFileW);
    }
    if ( CompareFileTime((const FILETIME *)(v3 + 3), (const FILETIME *)hMem + 1)
      || v3[5] != *((LPCWSTR *)hMem + 4)
      || v3[6] != *((LPCWSTR *)hMem + 5) )
    {
      v3[2] = (LPCWSTR)((unsigned int)v3[2] | 8);
LABEL_31:
      if ( (hMem[2] & 1) == 0 )
        LocalFree(hMem);
      g_pfn_DPA_DeletePtr(*((HDPA *)v2 + 16), *((_DWORD *)v2 + 7));
      --*((_DWORD *)v2 + 17);
      *((_DWORD *)v2 + 18) = 1;
      goto LABEL_2;
    }
    v3[2] = (LPCWSTR)((unsigned int)v3[2] | 2);
    v3 = 0;
    ++*((_DWORD *)v2 + 7);
    v12 = *((_DWORD *)v2 + 9);
    v25 = 0;
    if ( !v12
      || (*(int (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD, int *))(*(_DWORD *)v12 + 12))(
           *(_DWORD *)(*(_DWORD *)v12 + 12),
           v12,
           *a2,
           0x100000,
           0,
           &v25) < 0
      || (v25 & 0x100000) == 0 )
    {
      LOBYTE(v3) = 1;
      return (char)v3;
    }
    CoTaskMemFree(*a2);
    v2 = this;
    *a2 = 0;
  }
  return (char)v3;
}

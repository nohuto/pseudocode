/*
 * XREFs of ?GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B63EB0
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@W7AGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x699AE110 (-GetUIObjectOf@CMergedFolder@@W7AGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _SHCreateFileDataObject@20 @ 0x69AC8080 (_SHCreateFileDataObject@20.c)
 *     ?_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B66B2C (-_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_IsFolder@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69B67623 (-_IsFolder@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 *     _CFolderExtractImage_Create@16 @ 0x69C45F73 (_CFolderExtractImage_Create@16.c)
 */

int __stdcall CMergedFolder::GetUIObjectOf(
        struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        void *a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  int v8; // edi
  void *v9; // eax
  HANDLE ProcessHeap; // eax
  void *v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ebx
  CMergedFolder *v14; // esi
  struct IShellFolder *v15; // edi
  int v16; // eax
  struct IShellFolder *v17; // edx
  int v18; // eax
  unsigned int i; // esi
  HANDLE v20; // eax
  void *v22; // ecx
  SIZE_T v23; // [esp-4h] [ebp-48h]
  void *v24; // [esp-4h] [ebp-48h]
  const struct _GUID *v25; // [esp+0h] [ebp-44h]
  const struct _GUID *v26; // [esp+0h] [ebp-44h]
  const struct _GUID *v27; // [esp+0h] [ebp-44h]
  const struct _GUID *v28; // [esp+0h] [ebp-44h]
  const struct _GUID *v29; // [esp+4h] [ebp-40h]
  const struct _GUID *v30; // [esp+4h] [ebp-40h]
  const struct _GUID *v31; // [esp+4h] [ebp-40h]
  const struct _GUID *v32; // [esp+4h] [ebp-40h]
  _BYTE v33[12]; // [esp+Ch] [ebp-38h] BYREF
  const struct _GUID *v34; // [esp+18h] [ebp-2Ch]
  unsigned int v35; // [esp+1Ch] [ebp-28h]
  struct IShellFolder *v36; // [esp+20h] [ebp-24h]
  CMergedFolder *v37; // [esp+24h] [ebp-20h] BYREF
  struct IShellFolder *v38; // [esp+28h] [ebp-1Ch] BYREF
  LPVOID lpMem; // [esp+2Ch] [ebp-18h]
  unsigned int v40; // [esp+30h] [ebp-14h]
  void **v41; // [esp+34h] [ebp-10h]
  HWND v42; // [esp+38h] [ebp-Ch] BYREF
  void *v43; // [esp+3Ch] [ebp-8h] BYREF

  v42 = a2;
  v43 = a3;
  *a7 = 0;
  v37 = (CMergedFolder *)this;
  v38 = (struct IShellFolder *)a4;
  v34 = a5;
  v41 = a7;
  if ( IsEqualGUID(v25, v29) )
    return CMergedFolder::_GetContextMenu((CMergedFolder *)this, v42, (unsigned int)v43, a4, a5, v41);
  if ( IsEqualGUID(v26, v30) && CMergedFolder::_IsFolder((CMergedFolder *)this, *a4) )
  {
    v8 = (*((int (__thiscall **)(_DWORD, struct _ITEMIDLIST_ABSOLUTE **, struct IShellFolderVtbl *, _DWORD, GUID *, void **))*this
          + 5))(
           *((_DWORD *)*this + 5),
           this,
           v38->lpVtbl,
           0,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v43);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, void *, HWND, const struct _GUID *, void **))(*(_DWORD *)v43 + 32))(
             *(_DWORD *)(*(_DWORD *)v43 + 32),
             v43,
             v42,
             a5,
             v41);
      v9 = v43;
LABEL_13:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
  }
  else if ( (IsEqualGUID(v27, v31) || IsEqualGUID(v28, v32) || IsEqualGUID(v28, v32))
         && CMergedFolder::_IsFolder((CMergedFolder *)this, *a4) )
  {
    v8 = (*(int (__thiscall **)(_DWORD, struct _ITEMIDLIST_ABSOLUTE **, GUID *, HWND *))*this)(
           *(_DWORD *)*this,
           this,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v42);
    if ( v8 >= 0 )
    {
      v8 = CFolderExtractImage_Create(v42, v38->lpVtbl, a5, v41);
      v9 = v42;
      goto LABEL_13;
    }
  }
  else
  {
    if ( IsEqualGUID(v28, v32) )
      return SHCreateFileDataObject(this[11], (unsigned int)v43, a4, 0, (CFSIDLData **)v41);
    LODWORD(v23) = (unsigned __int64)(unsigned int)v43 >> 30 != 0 ? -1 : 4 * (_DWORD)v43;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, v23);
    lpMem = v11;
    if ( !v11 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v33);
      _CxxThrowException(v22, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v40 = 0;
    v12 = 0;
    v36 = 0;
    v8 = -2147467259;
    v13 = 0;
    v35 = 0;
    if ( v43 )
    {
      v14 = v37;
      v15 = v38;
      do
      {
        v16 = CMergedFolder::_NamespaceForItem(
                v14,
                (const struct _ITEMID_CHILD *)v15[v12].lpVtbl,
                0x2000u,
                0x2000u,
                &v38,
                &v37,
                0,
                0);
        v11 = lpMem;
        if ( v16 < 0 )
        {
          v17 = v36;
        }
        else
        {
          v17 = v38;
          *((_DWORD *)lpMem + v13++) = v37;
          v36 = v17;
        }
        v12 = v35 + 1;
        v35 = v12;
      }
      while ( v12 < (unsigned int)v43 );
      v40 = v13;
      v8 = -2147467259;
      if ( v13 )
      {
        v13 = v40;
        v18 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), struct IShellFolder *, HWND, unsigned int, void *, const struct _GUID *, _DWORD, void **))v17->lpVtbl->GetUIObjectOf)(
                v17->lpVtbl->GetUIObjectOf,
                v17,
                v42,
                v40,
                v11,
                v34,
                0,
                v41);
        v11 = lpMem;
        v8 = v18;
      }
      else
      {
        v13 = 0;
      }
    }
    for ( i = 0; i < v13; ++i )
    {
      CoTaskMemFree(*((LPVOID *)v11 + i));
      v11 = lpMem;
    }
    v24 = lpMem;
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v24);
  }
  return v8;
}

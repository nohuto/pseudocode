/*
 * XREFs of ?GetUIObjectOf@CBitBucket@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69AF36B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CBitBucketData@@QAE@PAVCBitBucket@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69AF1CD9 (--0CBitBucketData@@QAE@PAVCBitBucket@@IPBQBU_ITEMID_CHILD@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     _WrapInfotip@16 @ 0x69CBD36B (_WrapInfotip@16.c)
 */

HRESULT __stdcall CBitBucket::GetUIObjectOf(
        CBitBucket *this,
        HWND a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4,
        IID *riid,
        unsigned int *a6,
        void **a7)
{
  HANDLE ProcessHeap; // eax
  void *v8; // eax
  CBitBucketData *v9; // eax
  CBitBucketData *v10; // ebx
  int v11; // edi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-6Ch]
  const struct _GUID *v15; // [esp+0h] [ebp-68h]
  const struct _GUID *v16; // [esp+0h] [ebp-68h]
  const struct _GUID *v17; // [esp+0h] [ebp-68h]
  const struct _GUID *v18; // [esp+4h] [ebp-64h]
  const struct _GUID *v19; // [esp+4h] [ebp-64h]
  const struct _GUID *v20; // [esp+4h] [ebp-64h]
  const struct _GUID *v21; // [esp+4h] [ebp-64h]
  _BYTE v22[12]; // [esp+10h] [ebp-58h] BYREF
  DEFCONTEXTMENU pdcm; // [esp+1Ch] [ebp-4Ch] BYREF
  void *lpMem; // [esp+40h] [ebp-28h]
  IID *v25; // [esp+44h] [ebp-24h]
  unsigned int v26; // [esp+48h] [ebp-20h]
  void **ppv; // [esp+4Ch] [ebp-1Ch]
  struct _ITEMID_CHILD **v28; // [esp+50h] [ebp-18h]
  void *v29[5]; // [esp+54h] [ebp-14h] BYREF

  v26 = (unsigned int)a2;
  v28 = a4;
  lpMem = a6;
  v25 = riid;
  ppv = a7;
  *a7 = 0;
  if ( a3 && IsEqualGUID((const struct _GUID *)HIDWORD(v14), v18) )
  {
    LODWORD(v14) = 1208;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, v14);
    if ( !v8 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v22);
      _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    lpMem = v8;
    v9 = CBitBucketData::CBitBucketData((CBitBucketData *)v8, (CBitBucket *)((char *)this - 4), a3, v28);
    v29[4] = (void *)-1;
    v10 = v9;
    if ( v9 )
    {
      v11 = (**(int (__thiscall ***)(_DWORD, CBitBucketData *, IID *, void **))v9)(**(_DWORD **)v9, v9, riid, ppv);
      (*(void (__thiscall **)(_DWORD, CBitBucketData *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    else
    {
      return -2147024882;
    }
  }
  else if ( IsEqualGUID((const struct _GUID *)HIDWORD(v14), v18) )
  {
    pdcm.hwnd = (HWND)v26;
    if ( this == (CBitBucket *)4 )
      pdcm.pcmcb = 0;
    else
      pdcm.pcmcb = (IContextMenuCB *)((char *)this + 16);
    pdcm.pidlFolder = (LPCITEMIDLIST)*((_DWORD *)this + 10);
    pdcm.apidl = (LPCITEMIDLIST *)v28;
    memset(&pdcm.punkAssociationInfo, 0, 12);
    pdcm.psf = this != (CBitBucket *)4 ? (IShellFolder *)this : 0;
    pdcm.cidl = a3;
    return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
  }
  else if ( IsEqualGUID(v15, v19) || IsEqualGUID(v16, v20) )
  {
    return -2147467259;
  }
  else if ( a3 == 1 )
  {
    v11 = CBitBucket::_FolderFromIDList(
            (CBitBucket *)((char *)this - 4),
            *v28,
            &_GUID_000214e6_0000_0000_c000_000000000046,
            v29);
    if ( v11 >= 0 )
    {
      v11 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, struct _ITEMID_CHILD **, IID *, void *, void **))(*(_DWORD *)v29[0] + 40))(
              *(_DWORD *)(*(_DWORD *)v29[0] + 40),
              v29[0],
              v26,
              1,
              v28,
              v25,
              lpMem,
              ppv);
      if ( v11 >= 0 && IsEqualGUID(v17, v21) )
        WrapInfotip(this != (CBitBucket *)4 ? this : 0, *v28, PKEY_Recycle_DeletedFrom, *ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29[0] + 8))(*(_DWORD *)(*(_DWORD *)v29[0] + 8), v29[0]);
    }
  }
  else
  {
    return -2147467263;
  }
  return v11;
}

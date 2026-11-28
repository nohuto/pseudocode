/*
 * XREFs of ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18007D510
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18007B050 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18007E080 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 * Callees:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001B57C (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001C2A0 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180074B3C (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18007908C (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180079274 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800B213C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800B8588 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800B8644 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1802A11C4 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CChangeNotify::_UpdateAliases(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  struct IShellItemArray *v4; // r15
  const struct _ITEMIDLIST_ABSOLUTE *v6; // r12
  CChangeNotify *v7; // r13
  unsigned int v8; // esi
  char *v9; // r14
  size_t v10; // rbx
  unsigned int i; // ebx
  unsigned int j; // ebx
  char v13; // bl
  unsigned int v14; // edi
  __int64 v15; // rbx
  IUnknown *v16; // rsi
  int v17; // r15d
  __int64 v18; // r15
  __int64 v19; // r12
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 ***); // rbx
  IUnknown *v21; // rdi
  BOOL v22; // esi
  LPVOID v23; // r13
  LPVOID v24; // r12
  unsigned int v25; // edi
  _UNKNOWN **v26; // rbx
  __int64 v27; // rcx
  IUnknown **v28; // rdi
  IUnknown *v29; // rcx
  LPMALLOC v30; // rbx
  const struct _ITEMIDLIST_ABSOLUTE **Alias; // rsi
  int v32; // eax
  __int64 v33; // r15
  int v34; // eax
  __int64 v35; // r9
  const struct _ITEMIDLIST_ABSOLUTE **v36; // rax
  char v37; // [rsp+30h] [rbp-89h]
  int v38; // [rsp+34h] [rbp-85h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-69h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-59h] BYREF
  __int64 **v45; // [rsp+68h] [rbp-51h] BYREF
  __int64 v46; // [rsp+70h] [rbp-49h]
  LPVOID v47; // [rsp+78h] [rbp-41h] BYREF
  __int64 v48; // [rsp+80h] [rbp-39h]
  LPVOID v49; // [rsp+88h] [rbp-31h] BYREF
  __int64 v50; // [rsp+90h] [rbp-29h] BYREF
  LPVOID v51; // [rsp+98h] [rbp-21h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-11h] BYREF
  unsigned int v54; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v55; // [rsp+B4h] [rbp-5h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-1h] BYREF
  _BYTE v57[4]; // [rsp+C0h] [rbp+7h] BYREF
  _BYTE v58[4]; // [rsp+C4h] [rbp+Bh] BYREF

  v4 = a4;
  v6 = a2;
  v7 = this;
  v8 = 0;
  v9 = 0LL;
  v54 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v54) >= 0
      && is_mul_ok(v54, 8uLL) )
    {
      v9 = (char *)CoTaskMemAlloc(8LL * v54);
      if ( v9 )
      {
        v10 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v9);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v9, 0, v10);
        for ( i = 0; i < v54; ++i )
          ((void (__fastcall *)(struct IShellItemArray *, _QWORD, char *))a3->lpVtbl->GetItemAt)(a3, i, &v9[8 * i]);
      }
    }
  }
  v55 = 0;
  ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))v4->lpVtbl->GetCount)(v4, &v55);
  v38 = 0;
  if ( !v55 )
    goto LABEL_9;
  do
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))v4->lpVtbl->GetItemAt)(v4, v8, &punk) < 0 )
      goto LABEL_46;
    v13 = 1;
    v37 = 1;
    v14 = 0;
    if ( !v8 )
      goto LABEL_24;
    while ( 1 )
    {
      v56 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v4->lpVtbl->GetItemAt)(v4, v14, &v56) < 0 )
        goto LABEL_19;
      v15 = v56;
      if ( v56 )
        break;
LABEL_20:
      if ( v15 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( ++v14 >= v8 )
      {
        v13 = 1;
        goto LABEL_24;
      }
    }
    v16 = punk;
    v17 = 0;
    if ( ((unsigned int (__fastcall *)(IUnknown *, __int64, __int64, _BYTE *))punk->lpVtbl[2].AddRef)(
           punk,
           v56,
           0x10000000LL,
           v57)
      || ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v16->lpVtbl->QueryInterface)(
           v16,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v52) < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v52 + 32LL))(v52, 0LL, 0LL, &v51) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
             v15,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v50) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v50 + 32LL))(v50, 0LL, 0LL, &v49) >= 0 )
        {
          v17 = ILIsHiddenEqual(v51, v49, 0xFFFFFFFFLL);
          CoTaskMemFree(v49);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      CoTaskMemFree(v51);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    if ( !v17 )
    {
LABEL_18:
      v8 = v38;
      v4 = a4;
LABEL_19:
      v15 = v56;
      goto LABEL_20;
    }
    v13 = 0;
    v37 = 0;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v56);
    v8 = v38;
LABEL_24:
    v18 = 0LL;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v18 >= v54 )
        {
          v8 = v38;
          v13 = v37;
          v6 = a2;
          v7 = this;
          goto LABEL_55;
        }
        v19 = (unsigned int)v18;
        v20 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 ***))&v9[8 * v18];
        if ( v20 )
        {
          v21 = punk;
          v22 = 0;
          if ( !((unsigned int (__fastcall *)(IUnknown *, _QWORD, __int64, _BYTE *))punk->lpVtbl[2].AddRef)(
                  punk,
                  *(_QWORD *)&v9[8 * v18],
                  0x10000000LL,
                  v58)
            && ((__int64 (__fastcall *)(IUnknown *, GUID *, LPITEMIDLIST *))v21->lpVtbl->QueryInterface)(
                 v21,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &ppidl) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)&ppidl->mkid.cb + 32LL))(
                   ppidl,
                   0LL,
                   0LL,
                   &v47) >= 0 )
            {
              if ( (**v20)(v20, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v45) >= 0 )
              {
                if ( ((int (__fastcall *)(__int64 **, _QWORD, _QWORD, LPVOID *))(*v45)[4])(v45, 0LL, 0LL, &pv) >= 0 )
                {
                  v23 = pv;
                  v24 = v47;
                  v22 = 1;
                  v25 = 0;
                  v26 = &off_1805D28D8;
                  do
                  {
                    if ( !v22 )
                      break;
                    if ( *((_DWORD *)v26 + 2) )
                      v22 = ((__int64 (__fastcall *)(LPVOID, LPVOID, _QWORD))*v26)(v24, v23, *((unsigned int *)v26 - 2)) == 0;
                    ++v25;
                    v26 += 3;
                  }
                  while ( v25 < 9 );
                  CoTaskMemFree(pv);
                  v19 = (unsigned int)v18;
                }
                ((void (__fastcall *)(__int64 **))(*v45)[2])(v45);
              }
              CoTaskMemFree(v47);
            }
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
            if ( v22 )
              break;
          }
        }
        v18 = (unsigned int)(v18 + 1);
      }
      v27 = *(_QWORD *)&v9[8 * v19];
      *(_QWORD *)&v9[8 * v19] = 0LL;
      if ( v27 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      v7 = this;
      v6 = a2;
      v8 = v38;
    }
    else
    {
LABEL_55:
      if ( v13 && SHGetIDListFromObject(punk, (LPITEMIDLIST *)&ppMalloc) >= 0 )
      {
        v30 = ppMalloc;
        if ( !ILIsEqual((LPCITEMIDLIST)ppMalloc, (LPCITEMIDLIST)v6)
          || !(unsigned int)ILIsHiddenEqual(v30, v6, 4294967294LL) )
        {
          CChangeNotify::AddAlias(v7, (const struct _ITEMIDLIST_ABSOLUTE *)ppMalloc, v6, 3);
        }
        CoTaskMemFree(ppMalloc);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    v4 = a4;
LABEL_46:
    v38 = ++v8;
  }
  while ( v8 < v55 );
LABEL_9:
  if ( v9 )
  {
    for ( j = 0; j < v54; ++j )
    {
      v28 = (IUnknown **)&v9[8 * j];
      if ( *v28 && SHGetIDListFromObject(*v28, &ppidl) >= 0 )
      {
        Alias = (const struct _ITEMIDLIST_ABSOLUTE **)CChangeNotify::_FindAlias(
                                                        v7,
                                                        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                                        (const ITEMIDLIST *)v6);
        if ( Alias )
        {
          if ( *((_QWORD *)v7 + 5) )
          {
            v47 = (char *)v7 + 72;
            v48 = 0LL;
            while ( 1 )
            {
              LOBYTE(v32) = CLinkedWalk<CIDLNode>::Step((__int64 ***)&v47);
              if ( !v32 )
                break;
              v33 = v48;
              if ( v48 )
                v33 = v48 + 8;
              if ( ILIsParentIncludingHidden(Alias[11], *(const struct _ITEMIDLIST_ABSOLUTE **)(v33 + 8), 0) )
                CAnyAlias::Deactivate(Alias, *(const struct _ITEMIDLIST_ABSOLUTE **)(v33 + 8));
            }
          }
          if ( CChangeNotify::RemoveAlias(v7, v6, (struct CAnyAlias *)Alias) >= 0 )
          {
            v45 = (__int64 **)((char *)v7 + 80);
            v46 = 0LL;
            while ( 1 )
            {
              LOBYTE(v34) = CLinkedWalk<CAnyAlias>::Step(&v45);
              if ( !v34 )
                break;
              v36 = (const struct _ITEMIDLIST_ABSOLUTE **)(v46 + 8);
              if ( !v46 )
                v36 = 0LL;
              if ( v36 == Alias )
              {
                CLinkedList<CAnyAlias>::Remove(v35);
                break;
              }
            }
          }
        }
        CoTaskMemFree(ppidl);
      }
      v29 = *v28;
      *v28 = 0LL;
      if ( v29 )
        ((void (__fastcall *)(IUnknown *))v29->lpVtbl->Release)(v29);
    }
    CoTaskMemFree(v9);
  }
}

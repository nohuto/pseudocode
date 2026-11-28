/*
 * XREFs of sub_18034B410 @ 0x18034B410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_18010E464 @ 0x18010E464 (sub_18010E464.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18034BEF0 @ 0x18034BEF0 (sub_18034BEF0.c)
 *     sub_18034C118 @ 0x18034C118 (sub_18034C118.c)
 *     sub_18034C1FC @ 0x18034C1FC (sub_18034C1FC.c)
 *     sub_18034C434 @ 0x18034C434 (sub_18034C434.c)
 *     sub_18034C938 @ 0x18034C938 (sub_18034C938.c)
 *     sub_18034CD38 @ 0x18034CD38 (sub_18034CD38.c)
 */

__int64 __fastcall sub_18034B410(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v4; // rcx
  bool v5; // zf
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(void *, const IID *, IUnknown **); // rcx
  void *v11; // rcx
  IUnknown *v12; // rcx
  int (__fastcall ***v13)(void *, void *, LPITEMIDLIST *); // rcx
  LPITEMIDLIST v14; // rcx
  __int64 v15; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  void *v20; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B100, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
  if ( !*(_BYTE *)(a1 + 49) )
  {
    *(_BYTE *)(a1 + 50) = sub_18034C1FC();
    *(_BYTE *)(a1 + 49) = 1;
  }
  if ( !*(_BYTE *)(a1 + 53)
    && IUnknown_QueryService(*(IUnknown **)(a1 - 8), &SID_STopLevelBrowser, &stru_180621C90, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, LPITEMIDLIST *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &ppidl) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPITEMIDLIST, void *, __int64, IUnknown **))(*(_QWORD *)&ppidl->mkid.cb + 56LL))(
             ppidl,
             ppvOut,
             0xFFFFFFFFLL,
             &punk) >= 0 )
      {
        v4 = punk;
        *(_BYTE *)(a1 + 53) = 1;
        ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v5 = *(_QWORD *)(a1 + 88) == 0LL;
  *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 40);
  if ( !v5 )
  {
    LOBYTE(a2) = 1;
    sub_18034BEF0(a1 - 224, a2);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  v7 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_IFolderView, &stru_1806222B0, &v20);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, const IID *, void **))(*(_QWORD *)v20 + 40LL))(
           v20,
           &stru_18061E738,
           &ppvOut);
    if ( v7 < 0 )
    {
LABEL_35:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
      goto LABEL_36;
    }
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v21);
    if ( v7 >= 0 )
    {
      v8 = v21[0];
      *(_BYTE *)(a1 + 51) = 0;
      v9 = v8 - 0x10693AEA21EC2020LL;
      if ( !v9 )
        v9 = v21[1] + 0x62CFCFD4FFF7225ELL;
      if ( v9 )
      {
        v12 = *(IUnknown **)(a1 - 8);
        *(_DWORD *)(a1 + 40) = 2;
        *(_DWORD *)(a1 + 56) = -1;
        sub_180064F90(v12, (HWND *)&punk);
        v13 = (int (__fastcall ***)(void *, void *, LPITEMIDLIST *))ppvOut;
        *(_QWORD *)(a1 + 32) = punk;
        if ( (**v13)(v13, &unk_18062A4A8, &ppidl) < 0 )
        {
LABEL_31:
          if ( v7 >= 0 )
          {
            v7 = sub_18034C118(a1 - 224);
            if ( v7 >= 0 )
              v7 = sub_18034C434(a1 - 224);
          }
          goto LABEL_34;
        }
        v14 = ppidl;
        *(_BYTE *)(a1 + 51) = 1;
        if ( (*(int (__fastcall **)(LPITEMIDLIST, IUnknown **))(*(_QWORD *)&v14->mkid.cb + 24LL))(v14, &punk) >= 0 )
        {
          sub_18034C938(a1 - 224, punk);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        v11 = ppidl;
LABEL_30:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
        goto LABEL_31;
      }
      v10 = (__int64 (__fastcall ***)(void *, const IID *, IUnknown **))ppvOut;
      *(_DWORD *)(a1 + 40) = 1;
      v7 = (**v10)(v10, &stru_18061F098, &punk);
      if ( v7 >= 0 )
      {
        v7 = SHGetIDListFromObject(punk, &ppidl);
        if ( v7 >= 0 )
        {
          v7 = sub_18010E464(ppidl, (unsigned int *)(a1 + 56));
          if ( v7 >= 0 )
            v7 = sub_18034CD38(a1 - 224, ppidl);
          CoTaskMemFree(ppidl);
        }
        v11 = punk;
        goto LABEL_30;
      }
    }
LABEL_34:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    goto LABEL_35;
  }
LABEL_36:
  v15 = *(unsigned int *)(a1 + 40);
  if ( (_DWORD)v15 != *(_DWORD *)(a1 + 44) )
  {
    if ( (qword_180705B40 & 1) == 0 )
      return (unsigned int)v7;
    sub_180224E74(v6, &stru_18064A140, v15);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064AF00, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
  return (unsigned int)v7;
}

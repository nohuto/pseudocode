/*
 * XREFs of sub_18030C2E4 @ 0x18030C2E4
 * Callers:
 *     sub_18030C0C0 @ 0x18030C0C0 (sub_18030C0C0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18006A78C @ 0x18006A78C (sub_18006A78C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180483A54 @ 0x180483A54 (sub_180483A54.c)
 */

__int64 __fastcall sub_18030C2E4(__int64 a1, int a2, __int64 a3)
{
  int v6; // r8d
  int v7; // edx
  int v8; // edi
  int v9; // edi
  void *ppvOut; // [rsp+20h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-51h] BYREF
  __int64 v13; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v14[14]; // [rsp+40h] [rbp-39h] BYREF

  ppvOut = 0LL;
  if ( !(unsigned int)sub_18006A78C(*(IUnknown **)(a1 + 8), &stru_180625B50) )
    IUnknown_QueryService(*(IUnknown **)(a1 + 8), &CLSID_IFolderView, &stru_1806222C0, &ppvOut);
  memset(v14, 0, sizeof(v14));
  v6 = *(_DWORD *)(a1 + 64);
  v14[0] = a3;
  v7 = v6 & 1 | 2;
  if ( (v6 & 4) == 0 )
    v7 = v6 & 1;
  if ( (v6 & 8) != 0 )
    v7 |= 4u;
  v8 = a2 - 2;
  if ( v8 )
  {
    if ( v8 == 1 )
      v7 |= 0x10u;
  }
  else
  {
    v7 |= 8u;
  }
  v14[2] = *(_QWORD *)(a1 + 128);
  v14[3] = *(_QWORD *)(a1 + 96);
  v14[6] = *(_QWORD *)(a1 + 88);
  v14[7] = *(_QWORD *)(a1 + 56);
  LODWORD(v14[8]) = *(_DWORD *)(a1 + 68);
  v14[9] = *(_QWORD *)(a1 + 72);
  v14[10] = *(_QWORD *)(a1 + 104);
  v14[12] = ppvOut;
  LODWORD(v14[13]) = *(_DWORD *)(a1 + 136);
  LODWORD(v14[1]) = v7;
  if ( (v6 & 2) != 0
    && (int)sub_18006A78C(*(IUnknown **)(a1 + 8), &stru_180677D48) < 0
    && IUnknown_QueryService(*(IUnknown **)(a1 + 8), &SID_STopLevelBrowser, &iid, (void **)&punk) >= 0 )
  {
    IUnknown_GetWindow(punk, (HWND *)&v14[11]);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  v9 = sub_180483A54(v14, &v13);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  sub_180034C18((__int64 *)&ppvOut);
  return (unsigned int)v9;
}

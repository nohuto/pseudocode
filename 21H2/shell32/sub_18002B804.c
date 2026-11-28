/*
 * XREFs of sub_18002B804 @ 0x18002B804
 * Callers:
 *     sub_18002B760 @ 0x18002B760 (sub_18002B760.c)
 *     sub_180497020 @ 0x180497020 (sub_180497020.c)
 * Callees:
 *     sub_180010028 @ 0x180010028 (sub_180010028.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18002E3B8 @ 0x18002E3B8 (sub_18002E3B8.c)
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002B804(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  IUnknown *v6; // rcx
  int v8; // eax
  IUnknown *v9; // rcx
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v11; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h]
  int v15; // [rsp+70h] [rbp-90h]
  _BYTE v16[588]; // [rsp+74h] [rbp-8Ch] BYREF

  if ( (a2 & 1) != 0 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1) )
    return 1LL;
  v4 = ~(unsigned __int8)(a2 >> 5) & 8 | 2;
  v11 = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 56), &IID_IShellLinkW, &stru_18061E778, &ppvOut) >= 0 )
  {
    v5 = -2147467259;
    if ( !(*(unsigned int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &punk) && punk )
    {
      memset(v16, 0, sizeof(v16));
      v15 = 128;
      v5 = sub_18005DC28((PCWSTR)punk);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppvOut)(ppvOut, &stru_180620D80, &v13);
        if ( v5 >= 0 )
        {
          v5 = sub_180010028(a1, (const ITEMIDLIST *)pv, v13, v4, &v11, 0LL, 0LL, 0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, IUnknown **, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 16)
                                                                                                 + 32LL))(
           a1 + 16,
           *(_QWORD *)(a1 + 80),
           v4,
           &v11,
           0LL,
           0LL,
           0LL);
  }
  v6 = v11;
  if ( v11 )
  {
    if ( !v5 )
    {
      punk = 0LL;
      sub_180018090((__int64 *)&punk);
      v8 = sub_18002E3B8(v11, &punk);
      v9 = v11;
      if ( v8 >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
        v9 = punk;
        punk = 0LL;
        v11 = v9;
      }
      v5 = SHGetIDListFromObject(v9, (LPITEMIDLIST *)(a1 + 96));
      sub_180018090((__int64 *)&punk);
      v6 = v11;
    }
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  if ( v5 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, a2) )
      return 1;
  }
  return (unsigned int)v5;
}

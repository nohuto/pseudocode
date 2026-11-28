/*
 * XREFs of sub_180562A40 @ 0x180562A40
 * Callers:
 *     sub_180570800 @ 0x180570800 (sub_180570800.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045B17C @ 0x18045B17C (sub_18045B17C.c)
 *     sub_1804AD3D4 @ 0x1804AD3D4 (sub_1804AD3D4.c)
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 *     sub_180562DA4 @ 0x180562DA4 (sub_180562DA4.c)
 *     sub_1805766BC @ 0x1805766BC (sub_1805766BC.c)
 *     sub_1805768BC @ 0x1805768BC (sub_1805768BC.c)
 */

void __fastcall sub_180562A40(IUnknown *punk, unsigned int a2)
{
  void *v2; // rsi
  IUnknown *v5; // r14
  volatile signed __int32 *lpVtbl; // rbx
  HRESULT Site; // eax
  struct IUnknownVtbl *v8; // rcx
  struct IUnknownVtbl *v9; // rax
  int QueryInterface; // ecx
  _QWORD *v11; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v12[2]; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknownVtbl *v13; // [rsp+40h] [rbp-40h]
  void *v14; // [rsp+48h] [rbp-38h]
  void *v15; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( punk[27].lpVtbl )
  {
    if ( ((__int64)punk[46].lpVtbl & 0x1000000) != 0 )
    {
      v5 = punk + 28;
      if ( punk[28].lpVtbl
        || (CoCreateInstance(&stru_180618D10, 0LL, 1u, &stru_180620928, (LPVOID *)&punk[28].lpVtbl), punk[28].lpVtbl) )
      {
        if ( punk[41].lpVtbl || (int)sub_1805768BC(punk, &punk[41]) >= 0 )
        {
          lpVtbl = (volatile signed __int32 *)punk[41].lpVtbl;
          _InterlockedIncrement(lpVtbl + 26);
          v13 = punk[26].lpVtbl;
          Site = IUnknown_GetSite(punk, &iid, &v15);
          v8 = v5->lpVtbl;
          v12[1] = a2;
          if ( Site >= 0 )
            v2 = v15;
          v12[0] = ++HIDWORD(punk[46].lpVtbl);
          v14 = v2;
          sub_1805766BC(v8, lpVtbl, v12);
          sub_18045B17C(lpVtbl);
          sub_180034C18((__int64 *)&v15);
        }
      }
    }
    else
    {
      v9 = punk[36].lpVtbl;
      if ( v9 )
        QueryInterface = (int)v9->QueryInterface;
      else
        QueryInterface = 12;
      v11 = sub_180049F60(QueryInterface);
      if ( v11 )
      {
        if ( !((unsigned int (__fastcall *)(IUnknown *, _QWORD, __int64 *))punk->lpVtbl[6].AddRef)(punk, a2, &v17) )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v17 + 24LL))(
                     v17,
                     1LL,
                     &pv,
                     v18) )
          {
            if ( !(unsigned int)sub_1804AD3D4((__int64)v11, (__int64)pv, -1) )
              CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        sub_180562DA4(punk, v11, punk[36].lpVtbl);
        ((void (__fastcall *)(IUnknown *, _QWORD *, struct IUnknownVtbl *))punk->lpVtbl[4].AddRef)(
          punk,
          v11,
          punk[36].lpVtbl);
        sub_1805552FC((void **)&v11);
      }
    }
  }
}

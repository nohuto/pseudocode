/*
 * XREFs of sub_180576B80 @ 0x180576B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AAC2C @ 0x1804AAC2C (sub_1804AAC2C.c)
 *     sub_1804AD3D4 @ 0x1804AD3D4 (sub_1804AD3D4.c)
 *     sub_1805767DC @ 0x1805767DC (sub_1805767DC.c)
 */

__int64 __fastcall sub_180576B80(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  void *v4; // rbx
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punkSite; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-20h]
  _BYTE v11[8]; // [rsp+58h] [rbp-18h] BYREF

  v1 = (__int64 *)(a1 + 80);
  if ( sub_1804AAC2C((_QWORD *)(a1 + 80))
    && SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 88), 0LL, &stru_18061F0F8, &ppv) >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)ppv + 32LL))(
            ppv,
            0LL,
            *(unsigned int *)(a1 + 108),
            &punk) )
    {
      punkSite = 0LL;
      if ( *(_QWORD *)(a1 + 96) && (int)sub_180055CD8((__int64 *)(a1 + 96), &iid, (LPVOID *)&punkSite, 1) >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        ((void (__fastcall *)(IUnknown *))punkSite->lpVtbl->Release)(punkSite);
      }
      while ( !((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *, _BYTE *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 1LL,
                 &pv,
                 v11) )
      {
        if ( !(unsigned int)sub_1804AD3D4(*v1, (__int64)pv, -1) )
        {
          CoTaskMemFree(pv);
          break;
        }
        if ( *(_DWORD *)(a1 + 64) && *(_DWORD *)(a1 + 44) != 2 )
          break;
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v10 = *(_DWORD *)(a1 + 104);
  pv = v1;
  if ( (int)sub_1805767DC((__int64)&pv, &ppv) >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    v4 = ppv;
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v3 + 8LL))(v3, ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}

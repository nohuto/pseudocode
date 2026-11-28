/*
 * XREFs of sub_1802DDB14 @ 0x1802DDB14
 * Callers:
 *     sub_1802DF66C @ 0x1802DF66C (sub_1802DF66C.c)
 *     sub_1802DF9E0 @ 0x1802DF9E0 (sub_1802DF9E0.c)
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802DDB14(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), void **a2)
{
  int v3; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  int v8; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v9[4]; // [rsp+4Ch] [rbp-14h] BYREF

  *a2 = 0LL;
  v3 = sub_180081AB4(a1, (__int64)&stru_180622598, &punk, &pv);
  if ( v3 >= 0 )
  {
    v3 = ((__int64 (__fastcall *)(IUnknown *, LPVOID, int *))punk->lpVtbl[7].QueryInterface)(punk, pv, &v8);
    if ( v3 >= 0 )
    {
      if ( v8 == 2 )
      {
        v3 = 0;
        if ( ((int (__fastcall *)(IUnknown *, LPVOID, _QWORD, const IID *, __int64 *))punk->lpVtbl[1].Release)(
               punk,
               pv,
               0LL,
               &stru_180634838,
               &v7) < 0 )
          goto LABEL_9;
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 72LL))(v7, v9) >= 0 && (v9[0] & 1) != 0 )
          v3 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        if ( v3 >= 0 )
LABEL_9:
          v3 = SHGetItemFromObject(punk, &riid, a2);
      }
      else
      {
        v3 = -2147467259;
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}

/*
 * XREFs of sub_18058CC28 @ 0x18058CC28
 * Callers:
 *     sub_1804F6EE0 @ 0x1804F6EE0 (sub_1804F6EE0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058CD7C @ 0x18058CD7C (sub_18058CD7C.c)
 */

__int64 __fastcall sub_18058CC28(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  IUnknown *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+60h] [rbp+28h] BYREF
  int v7; // [rsp+68h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp+40h] BYREF

  v6 = 0;
  *a2 = 0LL;
  v3 = -2147024809;
  if ( a1 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 56LL))(a1, &v6) >= 0 )
    {
      if ( v6 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &punk);
        if ( v3 >= 0 )
        {
          if ( v6 == 1
            && ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 0x20000000LL, &v7) >= 0
            && (v7 & 0x20000000) != 0 )
          {
            v3 = SHGetIDListFromObject(punk, &ppidl);
            if ( v3 >= 0 )
            {
              v3 = sub_18058CD7C(ppidl);
              CoTaskMemFree(ppidl);
            }
          }
          else
          {
            v3 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))punk->lpVtbl[1].AddRef)(punk, &v5);
            if ( v3 >= 0 )
            {
              v3 = SHGetIDListFromObject(v5, &ppidl);
              if ( v3 >= 0 )
              {
                v3 = sub_18058CD7C(ppidl);
                CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
            }
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
  }
  return (unsigned int)v3;
}

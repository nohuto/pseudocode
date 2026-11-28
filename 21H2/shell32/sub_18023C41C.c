/*
 * XREFs of sub_18023C41C @ 0x18023C41C
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_1802524B0 @ 0x1802524B0 (sub_1802524B0.c)
 *     sub_1802BA520 @ 0x1802BA520 (sub_1802BA520.c)
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_180005424 @ 0x180005424 (sub_180005424.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023732C @ 0x18023732C (sub_18023732C.c)
 */

__int64 __fastcall sub_18023C41C(__int64 a1, int a2, IUnknown *a3, __int64 a4)
{
  int v7; // ebx
  BOOL v8; // edi
  __int64 v9; // r8
  unsigned int v10; // edx
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-50h] BYREF

  v7 = 0;
  if ( (a2 & 0x400) != 0 )
  {
    v7 = 1108;
  }
  else if ( (a2 & 0x10000000) == 0 && GetKeyState(16) >= 0 )
  {
    v7 = 64;
  }
  v8 = 0;
  if ( (unsigned int)sub_180004228(a4, (unsigned __int16)word_180701B98, 0) )
  {
    LODWORD(v13) = 0;
    sub_180005424(0LL, 1, a4, 32, (int *)&v13);
    v8 = (v13 & 0x20) != 0;
  }
  v10 = v7 | 0x10000000;
  if ( !v8 )
    v10 = v7;
  v11 = sub_18023732C(a1, v10, v9, (__int64)&punk);
  if ( v11 >= 0 )
  {
    IUnknown_SetSite(punk, a3);
    v11 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[6].AddRef)(punk, a4);
    if ( v11 >= 0 )
      v11 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  return (unsigned int)v11;
}

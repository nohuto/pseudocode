/*
 * XREFs of sub_1802715E0 @ 0x1802715E0
 * Callers:
 *     sub_180270CBC @ 0x180270CBC (sub_180270CBC.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C7A4 @ 0x18020C7A4 (sub_18020C7A4.c)
 */

__int64 __fastcall sub_1802715E0(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char **a5,
        IUnknown **a6,
        IUnknown **a7)
{
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rdx
  IUnknown *ppunk; // [rsp+50h] [rbp-21h] BYREF
  IUnknown *v14; // [rsp+58h] [rbp-19h] BYREF
  IUnknown *v15; // [rsp+60h] [rbp-11h] BYREF
  IUnknown *v16; // [rsp+68h] [rbp-9h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-1h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp+7h] BYREF

  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, IUnknown **, IUnknown **))(*a2 + 24))(
         a2,
         2LL,
         1LL,
         &v15,
         &v16);
  if ( v9 >= 0 )
  {
    v10 = *a2;
    ppunk = 0LL;
    v14 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, IUnknown **))(v10 + 32))(a2, &punk) < 0 )
    {
      IUnknown_Set(&ppunk, v15);
      IUnknown_Set(&v14, v16);
    }
    else
    {
      v9 = SHGetIDListFromObject(punk, &ppidl);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, __int64, int, int, void *, IUnknown **))(*(_QWORD *)a1 + 40LL))(
               a1,
               1LL,
               &ppidl,
               1LL,
               2,
               1,
               &unk_1806508E0,
               &ppunk);
        CoTaskMemFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( v9 >= 0 )
    {
      v9 = sub_18020C7A4(hInstance, v11, (__int64)ppunk, (int)v14, a5);
      if ( v9 >= 0 )
      {
        IUnknown_Set(a6, v15);
        IUnknown_Set(a7, v16);
      }
      sub_180034C40((__int64 *)&ppunk);
      sub_180035558((__int64 *)&v14);
    }
    sub_180034C40((__int64 *)&v15);
    sub_180035558((__int64 *)&v16);
  }
  return (unsigned int)v9;
}

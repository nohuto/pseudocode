/*
 * XREFs of sub_1803E2BB0 @ 0x1803E2BB0
 * Callers:
 *     sub_1803E20D0 @ 0x1803E20D0 (sub_1803E20D0.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E22F8 @ 0x1803E22F8 (sub_1803E22F8.c)
 *     sub_1803E2E44 @ 0x1803E2E44 (sub_1803E2E44.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E2BB0(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rbx
  int v14; // [rsp+28h] [rbp-51h]
  int v15; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v18; // [rsp+60h] [rbp-19h]
  __int128 v19; // [rsp+70h] [rbp-9h]
  void *v20; // [rsp+80h] [rbp+7h] BYREF
  __int64 v21; // [rsp+88h] [rbp+Fh]

  *a6 = 0LL;
  if ( (unsigned int)sub_1803E2E44(a1) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v10 = sub_18001DC5C(a2, 0LL, v9, (__int64)&riid, &punk);
    if ( v10 >= 0 )
    {
      *(_OWORD *)ppidl = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v18 = *a3;
      HIDWORD(v21) = SHCORE_130(7LL);
      ((void (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *))punk->lpVtbl[1].Release)(punk, 2147844096LL, ppidl);
      v10 = SHGetIDListFromObject(punk, &ppidl[1]);
      if ( v10 >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
        v10 = sub_1803E22F8((__int64 *)(a1 + 16), (__int64)ppidl, 0, v11, 3LL, v14, &v15);
        if ( v10 >= 0 )
        {
          v12 = sub_180040E20(*(_QWORD *)(a1 + 16), v15);
          *(_DWORD *)(v12 + 40) = GetTickCount();
          v10 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v12 + 32))(*(_QWORD *)(v12 + 32), a5, a6);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
        CoTaskMemFree(ppidl[1]);
      }
      CoTaskMemFree(ppidl[0]);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      if ( v20 )
        sub_1800F90A4(&v20);
    }
  }
  return (unsigned int)v10;
}

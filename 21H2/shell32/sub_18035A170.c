/*
 * XREFs of sub_18035A170 @ 0x18035A170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035AF2C @ 0x18035AF2C (sub_18035AF2C.c)
 */

__int64 __fastcall sub_18035A170(__int64 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  WPARAM v6; // r14
  IUnknown **v8; // rbx
  HWND v9; // rcx
  HWND v10; // rbx
  HWND Parent; // rax
  LPVOID pv; // [rsp+30h] [rbp-71h] BYREF
  IUnknown *v14; // [rsp+38h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-61h] BYREF
  LPARAM lParam; // [rsp+50h] [rbp-51h] BYREF
  int v17; // [rsp+58h] [rbp-49h]
  LPVOID v18; // [rsp+68h] [rbp-39h]
  int v19; // [rsp+B0h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp+17h] BYREF

  v6 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 104LL))(a5);
  if ( !a4
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a5 + 152LL))(a5, &v19) >= 0
    && v19
    && (int)sub_18035AF2C(a1 - 16, (unsigned int)v6, &pv) >= 0
    && (*(int (__fastcall **)(__int64, IID *, IUnknown **))(*(_QWORD *)a5 + 128LL))(a5, &stru_18061D2D0, &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)a5 + 128LL))(a5, &stru_180634808, &punk) >= 0 )
    {
      v8 = (IUnknown **)pv;
      IUnknown_Set((IUnknown **)pv + 3, punk);
      IUnknown_Set(v8 + 2, v14);
      *((_BYTE *)v8 + 40) = 1;
      memset(&pvar, 0, sizeof(pvar));
      if ( (int)sub_180026198(v14, (__int64)&pvar) >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, PROPVARIANT *, _QWORD, LPVOID *))(*v8)->lpVtbl[7].AddRef)(
               *v8,
               &pvar,
               0LL,
               &pv) >= 0 )
        {
          v9 = *(HWND *)(a1 + 72);
          v18 = pv;
          v17 = 1;
          SendMessageW(v9, 0x1074u, v6, (LPARAM)&lParam);
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
      v10 = *(HWND *)(a1 + 64);
      Parent = GetParent(v10);
      SendMessageW(Parent, 0x468u, (WPARAM)v10, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
  }
  return 0LL;
}

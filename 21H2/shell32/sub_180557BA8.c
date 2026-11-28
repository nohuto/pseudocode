/*
 * XREFs of sub_180557BA8 @ 0x180557BA8
 * Callers:
 *     ?post_pgo_initialization@@YAHXZ_3 @ 0x1805576F0 (-post_pgo_initialization@@YAHXZ_3.c)
 *     sub_180557A50 @ 0x180557A50 (sub_180557A50.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180557BA8(__int64 a1, IUnknown *a2)
{
  IUnknown **v3; // rsi
  __int64 result; // rax
  __int64 v6; // rcx

  v3 = (IUnknown **)(a1 + 80);
  result = sub_18004F2D0(a2, *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 80));
  if ( !(_DWORD)result )
  {
    IUnknown_SetSite(*v3, 0LL);
    sub_180034C18((__int64 *)v3);
    v6 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a1 + 88) = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    result = sub_180034C40((__int64 *)(a1 + 96));
    *(_QWORD *)(a1 + 104) = 0LL;
    if ( a2 )
    {
      ((void (__fastcall *)(IUnknown *, IID *, __int64))a2->lpVtbl->QueryInterface)(a2, &stru_1806344D0, a1 + 88);
      ((void (__fastcall *)(IUnknown *, IID *, __int64))a2->lpVtbl->QueryInterface)(a2, &stru_180621718, a1 + 96);
      IUnknown_SetSite(a2, (IUnknown *)(a1 + 8));
      IUnknown_GetWindow(a2, (HWND *)(a1 + 104));
      *v3 = a2;
      return ((__int64 (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
  }
  return result;
}

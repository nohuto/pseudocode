/*
 * XREFs of sub_1800B8314 @ 0x1800B8314
 * Callers:
 *     sub_1800AA3DC @ 0x1800AA3DC (sub_1800AA3DC.c)
 *     sub_180398C8C @ 0x180398C8C (sub_180398C8C.c)
 * Callees:
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B8314(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int v6; // ebp
  HRESULT BindCtx; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v6 = 0;
  if ( (int)sub_1800B8D60(a1, L"SHBindCtxPropertyBag", &stru_180620988, &ppv) < 0 )
  {
    BindCtx = PSCreateMemoryPropertyStore(&stru_180620988, &ppv);
    v6 = 1;
    if ( BindCtx < 0 )
      goto LABEL_12;
  }
  BindCtx = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"SHBindCtxPathType", 0x10u);
  if ( BindCtx >= 0 && v6 )
    BindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))(*a4)->lpVtbl->RegisterObjectParam)(
                *a4,
                L"SHBindCtxPropertyBag",
                ppv);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( BindCtx < 0 )
  {
LABEL_12:
    ((void (__fastcall *)(LPBC))(*a4)->lpVtbl->Release)(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)BindCtx;
}

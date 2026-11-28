/*
 * XREFs of sub_180469138 @ 0x180469138
 * Callers:
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 *     sub_18046C4FC @ 0x18046C4FC (sub_18046C4FC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x180250B40 (SHCreateItemFromRelativeName.c)
 *     sub_18046921C @ 0x18046921C (sub_18046921C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180469138(__int64 a1, void *a2, __int64 a3, void **a4)
{
  const WCHAR *v6; // rsi
  HRESULT v7; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+44h] [rbp-Ch]

  pbc = 0LL;
  v6 = (const WCHAR *)(a1 + 296);
  v7 = sub_18046921C(a2);
  if ( v7 >= 0 )
  {
    v10 = 16;
    v11 = 0LL;
    v12 = 0;
    if ( ((int (__fastcall *)(IBindCtx *, int *))pbc->lpVtbl->GetBindOptions)(pbc, &v10) >= 0 )
    {
      LODWORD(v11) = 2;
      ((void (__fastcall *)(IBindCtx *, int *))pbc->lpVtbl->SetBindOptions)(pbc, &v10);
    }
    v7 = SHCreateItemFromRelativeName(*(IShellItem **)(a1 + 256), v6, pbc, &riid, a4);
  }
  sub_1800056F0((__int64 *)&pbc);
  return (unsigned int)v7;
}

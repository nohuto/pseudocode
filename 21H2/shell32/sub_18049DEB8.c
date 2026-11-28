/*
 * XREFs of sub_18049DEB8 @ 0x18049DEB8
 * Callers:
 *     sub_18034A5AC @ 0x18034A5AC (sub_18034A5AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049E258 @ 0x18049E258 (sub_18049E258.c)
 *     sub_18049E39C @ 0x18049E39C (sub_18049E39C.c)
 */

__int64 __fastcall sub_18049DEB8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // edi
  unsigned int v8; // eax
  IBindCtx *v9; // rsi
  IBindStatusCallback *v10; // rbx
  LPBC pBC; // [rsp+30h] [rbp-38h] BYREF
  IBindStatusCallback *pBSCb; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF

  *a5 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         a2,
         &unk_18061F088,
         &unk_18066E7C8,
         &v14);
  if ( v7 >= 0 )
  {
    v8 = sub_18049E39C(a1);
    v7 = sub_18049E258(a2, v8, &pBC, &pBSCb);
    if ( v7 >= 0 )
    {
      v9 = pBC;
      v7 = (*(__int64 (__fastcall **)(__int64, LPBC, _QWORD, const IID *, _QWORD *))(*(_QWORD *)v14 + 72LL))(
             v14,
             pBC,
             0LL,
             &stru_1806221A0,
             a5);
      if ( v7 >= 0 && !*a5 )
        v7 = -2147467259;
      v10 = pBSCb;
      RevokeBindStatusCallback(v9, pBSCb);
      ((void (__fastcall *)(IBindCtx *))v9->lpVtbl->Release)(v9);
      ((void (__fastcall *)(IBindStatusCallback *))v10->lpVtbl->Release)(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v7;
}

/*
 * XREFs of sub_18034A5AC @ 0x18034A5AC
 * Callers:
 *     sub_1803482A0 @ 0x1803482A0 (sub_1803482A0.c)
 *     sub_1803485A0 @ 0x1803485A0 (sub_1803485A0.c)
 *     sub_18034A344 @ 0x18034A344 (sub_18034A344.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034A53C @ 0x18034A53C (sub_18034A53C.c)
 *     sub_18049DEB8 @ 0x18049DEB8 (sub_18049DEB8.c)
 *     sub_18053A974 @ 0x18053A974 (sub_18053A974.c)
 */

__int64 __fastcall sub_18034A5AC(__int64 a1, char a2, __int64 a3, IBindCtx *a4, __int64 *a5, _FILETIME *a6)
{
  HRESULT v8; // ebx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rcx
  int v12; // eax
  int v14; // [rsp+30h] [rbp-30h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-28h] BYREF
  int v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+44h] [rbp-1Ch]
  int v18; // [rsp+4Ch] [rbp-14h]

  ppbc = a4;
  *a5 = 0LL;
  if ( a4 )
  {
    ((void (__fastcall *)(IBindCtx *))a4->lpVtbl->AddRef)(a4);
    v8 = 0;
  }
  else
  {
    v8 = CreateBindCtx(0, &ppbc);
  }
  if ( v8 >= 0 )
  {
    v16 = 16;
    v17 = 0LL;
    v18 = 0;
    if ( ((int (__fastcall *)(LPBC, int *))ppbc->lpVtbl->GetBindOptions)(ppbc, &v16) >= 0 )
    {
      HIDWORD(v17) = 0;
      ((void (__fastcall *)(LPBC, int *))ppbc->lpVtbl->SetBindOptions)(ppbc, &v16);
    }
    v11 = *(_QWORD *)(a1 + 32);
    if ( (a2 & 2) != 0 )
      v12 = sub_18049DEB8(v11, (_DWORD)ppbc, v9, v10, (__int64)a5);
    else
      v12 = (*(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
              v11,
              ppbc,
              &unk_1806774D0,
              &stru_1806221A0,
              a5);
    v8 = v12;
    if ( v12 < 0 )
      goto LABEL_18;
    if ( (a2 & 4) != 0 )
    {
      v8 = sub_18053A974(*(_QWORD *)(a1 + 32), ppbc, &v14);
      if ( v8 >= 0 )
        goto LABEL_17;
      if ( v14 )
      {
        v8 = -2144927680;
LABEL_18:
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        return (unsigned int)v8;
      }
      v8 = -2144927679;
    }
    if ( v8 < 0 )
      goto LABEL_18;
LABEL_17:
    sub_18034A53C(*a5, a6);
    goto LABEL_18;
  }
  return (unsigned int)v8;
}

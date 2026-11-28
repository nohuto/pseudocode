/*
 * XREFs of sub_18033EC40 @ 0x18033EC40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180037AC4 @ 0x180037AC4 (sub_180037AC4.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_18010EC0C @ 0x18010EC0C (sub_18010EC0C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033EB58 @ 0x18033EB58 (sub_18033EB58.c)
 *     sub_18033EBB8 @ 0x18033EBB8 (sub_18033EBB8.c)
 *     sub_18033EF98 @ 0x18033EF98 (sub_18033EF98.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18033EC40(__int64 a1, const ITEMIDLIST *a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  void *v8; // rcx
  __int64 v9; // rcx
  int v11; // [rsp+40h] [rbp-49h] BYREF
  int v12; // [rsp+44h] [rbp-45h] BYREF
  void *v13; // [rsp+48h] [rbp-41h] BYREF
  __int64 v14; // [rsp+50h] [rbp-39h] BYREF
  void *ppv; // [rsp+58h] [rbp-31h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-29h] BYREF
  HWND v17; // [rsp+68h] [rbp-21h] BYREF
  __int64 v18; // [rsp+70h] [rbp-19h] BYREF
  __int64 v19; // [rsp+78h] [rbp-11h] BYREF
  __int128 v20; // [rsp+80h] [rbp-9h] BYREF
  __int64 v21; // [rsp+90h] [rbp+7h]
  VARIANTARG pvarg; // [rsp+98h] [rbp+Fh] BYREF

  v7 = sub_18010EC0C(a1, (__int64)&stru_180623B20, &v13);
  if ( v7 >= 0 )
  {
    sub_18033EF98(v6, v13);
    v7 = sub_180037AC4(a2, &pvarg);
    if ( v7 >= 0 )
    {
      v20 = 0LL;
      v21 = 0LL;
      v7 = (*(__int64 (__fastcall **)(void *, VARIANTARG *, __int64, __int128 *, __int128 *, __int128 *))(*(_QWORD *)v13 + 416LL))(
             v13,
             &pvarg,
             a3,
             &v20,
             &v20,
             &v20);
      VariantClear(&pvarg);
    }
    v8 = v13;
LABEL_15:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    return (unsigned int)v7;
  }
  if ( SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_18061F0F8, &ppv, &ppidlLast) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, const IID *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL))(
           ppv,
           0LL,
           1LL,
           &ppidlLast,
           &stru_18061F440,
           0LL,
           &v14);
    if ( v7 >= 0 )
    {
      v19 = 0LL;
      v18 = 0LL;
      if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16))(
             *(_QWORD *)(a1 + 16),
             &stru_18061BF10,
             &v18) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 24LL))(v18, &v17) >= 0
        && sub_18033EBB8(v17) )
      {
        v11 = 64;
        v12 = 0;
        sub_18033EB58(&v19, &v12, &v11);
      }
      v7 = SHInvokeCommandOnContextMenu(0LL, v19, v14, 1024LL, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v9 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      sub_18001757C(&v19);
    }
    v8 = ppv;
    goto LABEL_15;
  }
  return (unsigned int)v7;
}

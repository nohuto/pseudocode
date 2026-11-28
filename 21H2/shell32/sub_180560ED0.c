/*
 * XREFs of sub_180560ED0 @ 0x180560ED0
 * Callers:
 *     sub_180562F40 @ 0x180562F40 (sub_180562F40.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x18006B4C0 (SHMapPIDLToSystemImageListIndex.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805610E0 @ 0x1805610E0 (sub_1805610E0.c)
 */

int __fastcall sub_180560ED0(_WORD **a1, IShellFolder *a2, int a3)
{
  _QWORD *v6; // rsi
  __int64 v7; // r8
  int v8; // eax
  _WORD **v9; // r9
  int v10; // r14d
  __int64 v11; // rdx
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszSrc[272]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszDst[264]; // [rsp+170h] [rbp+70h] BYREF

  if ( !a3 )
  {
    v6 = a1 + 5;
    CoTaskMemFree(a1[5]);
    *v6 = 0LL;
    sub_180048740((volatile __int64 *)a1 + 3, 0LL);
    if ( (sub_18008A1F8(a2, *a1, v7, 0x10000) & 0x10000) == 0
      || ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, _WORD **, const IID *, _QWORD, __int64 *))a2->lpVtbl->GetUIObjectOf)(
           a2,
           0LL,
           1LL,
           a1,
           &stru_180662C50,
           0LL,
           &v13) < 0 )
    {
      return SHMapPIDLToSystemImageListIndex(a2, (LPCITEMIDLIST)*a1, 0LL);
    }
    v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v13)(v13, &stru_180620D80, &v14);
    v9 = a1 + 4;
    if ( v8 < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, CHAR *, __int64, _WORD **))(*(_QWORD *)v13 + 128LL))(
              v13,
              pszSrc,
              260LL,
              v9);
      if ( v10 < 0 )
        goto LABEL_13;
      SHAnsiToUnicode(pszSrc, pwszDst, 260);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, _WORD **))(*(_QWORD *)v14 + 128LL))(
              v14,
              pwszDst,
              260LL,
              v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( v10 >= 0 && pwszDst[0] )
    {
      sub_180048740((volatile __int64 *)a1 + 3, pwszDst);
      goto LABEL_14;
    }
LABEL_13:
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, v6);
LABEL_14:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( (unsigned int)sub_1805610E0(a1, v11, &v12) )
      return SHMapPIDLToSystemImageListIndex(a2, (LPCITEMIDLIST)*a1, 0LL);
    return v12;
  }
  if ( (int)sub_1805610E0(a1, a2, &v12) < 0 )
    return SHMapPIDLToSystemImageListIndex(a2, (LPCITEMIDLIST)*a1, 0LL);
  return v12;
}

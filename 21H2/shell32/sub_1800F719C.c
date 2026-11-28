/*
 * XREFs of sub_1800F719C @ 0x1800F719C
 * Callers:
 *     sub_1800F467C @ 0x1800F467C (sub_1800F467C.c)
 *     sub_1800F598C @ 0x1800F598C (sub_1800F598C.c)
 *     sub_1800F67F8 @ 0x1800F67F8 (sub_1800F67F8.c)
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 *     sub_1801ED7D0 @ 0x1801ED7D0 (sub_1801ED7D0.c)
 *     sub_1802A5B40 @ 0x1802A5B40 (sub_1802A5B40.c)
 *     sub_1802F0658 @ 0x1802F0658 (sub_1802F0658.c)
 *     sub_1802F07F0 @ 0x1802F07F0 (sub_1802F07F0.c)
 *     sub_180342C30 @ 0x180342C30 (sub_180342C30.c)
 *     sub_1803448C0 @ 0x1803448C0 (sub_1803448C0.c)
 *     sub_18034CD38 @ 0x18034CD38 (sub_18034CD38.c)
 *     sub_180361184 @ 0x180361184 (sub_180361184.c)
 *     sub_1803724E0 @ 0x1803724E0 (sub_1803724E0.c)
 *     sub_1803D8840 @ 0x1803D8840 (sub_1803D8840.c)
 *     sub_1803D8940 @ 0x1803D8940 (sub_1803D8940.c)
 *     sub_1804A8950 @ 0x1804A8950 (sub_1804A8950.c)
 *     sub_18055B6E0 @ 0x18055B6E0 (sub_18055B6E0.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F719C(IShellFolder *psf, _WORD *a2, unsigned int a3, _QWORD *a4)
{
  void *v5; // rcx
  _WORD *v8; // rbx
  _WORD *v9; // rsi
  HRESULT v10; // edi
  _WORD *v11; // rax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-168h] BYREF
  void *ppv; // [rsp+38h] [rbp-160h] BYREF
  _BYTE v15[272]; // [rsp+40h] [rbp-158h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  ppv = 0LL;
  v8 = a2;
  v9 = 0LL;
  v10 = -2147024809;
  if ( a2 )
  {
    if ( !psf || *a2 && (v11 = (_WORD *)((char *)a2 + (unsigned __int16)*a2)) != 0LL && *v11 )
    {
      v10 = sub_1800F7CB0(a2, &pidl);
      if ( v10 < 0 )
      {
LABEL_11:
        v5 = ppv;
        goto LABEL_12;
      }
      v10 = SHBindToObject(psf, pidl, 0LL, &stru_18061F0F8, &ppv);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, void **))psf->lpVtbl->QueryInterface)(
              psf,
              &stru_18061F0F8,
              &ppv);
    }
    if ( v10 >= 0 )
    {
      v9 = v8;
      while ( *v8 )
      {
        v9 = v8;
        v8 = (_WORD *)((char *)v8 + (unsigned __int16)*v8);
      }
    }
    goto LABEL_11;
  }
LABEL_12:
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(void *, _WORD *, _QWORD, _BYTE *))(*(_QWORD *)v5 + 88LL))(v5, v9, a3, v15);
    if ( v10 >= 0 )
      v10 = SHCORE_143(v15, v9, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}

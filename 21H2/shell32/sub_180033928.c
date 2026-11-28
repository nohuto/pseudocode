/*
 * XREFs of sub_180033928 @ 0x180033928
 * Callers:
 *     sub_180033890 @ 0x180033890 (sub_180033890.c)
 * Callees:
 *     sub_180035570 @ 0x180035570 (sub_180035570.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180033928(IUnknown *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v7; // edi
  int v8; // ebx
  void *pv; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+38h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  int v13; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v7 = 0;
  v8 = sub_180035570(a1);
  if ( v8 >= 0 )
  {
    v8 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v11)(v11, &unk_1806348B8, &v12);
    if ( v8 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v13) < 0 || v13 == 1 )
        v7 = 1;
      else
        v8 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, const IID *, _QWORD *))(*(_QWORD *)v11 + 24LL))(
               v11,
               pv,
               a2,
               &riid,
               a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    CoTaskMemFree(pv);
    (*(void (__fastcall **)())(*(_QWORD *)v11 + 16LL))();
  }
  else
  {
    v7 = 1;
  }
  if ( v7 )
    return ((unsigned int (__fastcall *)(IUnknown *, const IID *, _QWORD *))a1->lpVtbl->QueryInterface)(a1, &riid, a4);
  return (unsigned int)v8;
}

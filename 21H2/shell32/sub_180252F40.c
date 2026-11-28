/*
 * XREFs of sub_180252F40 @ 0x180252F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E070 @ 0x18020E070 (sub_18020E070.c)
 */

__int64 __fastcall sub_180252F40(__int64 a1, char *a2, IUnknown *a3, __int64 a4)
{
  int v8; // ebx
  int *v9; // rax
  int i; // edi
  __int64 (__fastcall ****v11)(_QWORD, const IID *, __int64 *); // rax
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF

  v8 = 0;
  IUnknown_Set((IUnknown **)(a1 + 88), a3);
  if ( !a2
    || (CoTaskMemFree(*(LPVOID *)(a1 + 176)), v8 = sub_1800358A8(a2, (_QWORD *)(a1 + 176)), v8 >= 0)
    && (sub_180034C40((__int64 *)(a1 + 112)),
        v8 = SHBindToObject(0LL, (LPCITEMIDLIST)a2, 0LL, &stru_18061F0F8, (void **)(a1 + 112)),
        v8 >= 0) )
  {
    v9 = *(int **)(a1 + 160);
    if ( *v9 )
    {
      for ( i = 0; i < *v9; ++i )
      {
        v11 = (__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))sub_180040E20((__int64)v9, i);
        if ( v11 )
          sub_18020E070(*v11, (__int64)a2, (__int64)a3, a4);
        else
          v8 = -2147467259;
        v9 = *(int **)(a1 + 160);
      }
    }
    else if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(*(_QWORD *)(a1 + 88), &stru_18061F048, &v14) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, IUnknown **))(*(_QWORD *)v14 + 24LL))(
             v14,
             0LL,
             &unk_180618910,
             &stru_180620E20,
             &punk) >= 0 )
      {
        IUnknown_Set((IUnknown **)(a1 + 200), punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v8;
}

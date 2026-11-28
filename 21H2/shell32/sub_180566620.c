/*
 * XREFs of sub_180566620 @ 0x180566620
 * Callers:
 *     sub_180558B20 @ 0x180558B20 (sub_180558B20.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805668EC @ 0x1805668EC (sub_1805668EC.c)
 *     sub_180566AC8 @ 0x180566AC8 (sub_180566AC8.c)
 */

__int64 __fastcall sub_180566620(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbp
  int v8; // ebx

  v2 = (__int64 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    *(_QWORD *)(a1 + 72) = 0LL;
    v5 = *(_QWORD *)(a1 + 56);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, 0LL);
    v6 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v7 = a1 + 64;
    sub_180034C40((__int64 *)(a1 + 64));
    sub_180034C18(v2);
  }
  else
  {
    v7 = a1 + 64;
  }
  v8 = 0;
  *v2 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    if ( !*(_QWORD *)(a1 + 32) )
    {
      sub_180566AC8(a1 - 16);
      sub_1805668EC(a1 - 16);
      if ( !*(_QWORD *)(a1 + 32) )
        return 2147942414LL;
    }
    v8 = (**(__int64 (__fastcall ***)(__int64, IID *, __int64))*v2)(*v2, &stru_180621718, v7);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, void *, __int64))*v2)(*v2, &unk_180636CB8, a1 + 56);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 40LL))(
               *(_QWORD *)(a1 + 56),
               a1 & -(__int64)(a1 != 16));
        if ( v8 >= 0 )
          IUnknown_GetWindow((IUnknown *)*v2, (HWND *)(a1 + 72));
      }
    }
  }
  return (unsigned int)v8;
}

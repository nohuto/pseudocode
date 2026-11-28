/*
 * XREFs of sub_1801358E8 @ 0x1801358E8
 * Callers:
 *     sub_1804622D4 @ 0x1804622D4 (sub_1804622D4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1801358E8(__int64 a1)
{
  LPVOID *ppv; // rbx
  __int64 v3; // rcx
  HRESULT result; // eax
  LPVOID v5; // rsi
  __int64 v6; // rcx
  __int64 (__fastcall **v7)(LPVOID, const IID *, __int64); // rax
  __int64 (__fastcall *v8)(LPVOID, const IID *, __int64); // rbp

  ppv = (LPVOID *)(a1 + 160);
  v3 = *(_QWORD *)(a1 + 160);
  *ppv = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  result = CoCreateInstance(&stru_180626B28, 0LL, 1u, &stru_18062A770, ppv);
  if ( result >= 0 )
  {
    v5 = *ppv;
    v6 = *(_QWORD *)(a1 + 152);
    v7 = *(__int64 (__fastcall ***)(LPVOID, const IID *, __int64))*ppv;
    *(_QWORD *)(a1 + 152) = 0LL;
    v8 = *v7;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    return v8(v5, &stru_18061E778, a1 + 152);
  }
  return result;
}

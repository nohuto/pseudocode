/*
 * XREFs of sub_1800E9E80 @ 0x1800E9E80
 * Callers:
 *     sub_1800E7EC8 @ 0x1800E7EC8 (sub_1800E7EC8.c)
 *     sub_1800E9514 @ 0x1800E9514 (sub_1800E9514.c)
 *     sub_1800E9DA8 @ 0x1800E9DA8 (sub_1800E9DA8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800E9E80(__int64 a1, _QWORD *a2)
{
  LPVOID *ppv; // rbx
  __int64 (__fastcall ***v3)(LPVOID, const IID *, _QWORD *); // rcx
  HRESULT result; // eax

  *a2 = 0LL;
  ppv = (LPVOID *)(a1 + 320);
  v3 = *(__int64 (__fastcall ****)(LPVOID, const IID *, _QWORD *))(a1 + 320);
  if ( v3 )
    return (**v3)(v3, &stru_18061C8D8, a2);
  result = CoCreateInstance(&stru_18061C980, 0LL, 3u, &stru_18061C8D8, ppv);
  v3 = (__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))*ppv;
  if ( *ppv )
    return (**v3)(v3, &stru_18061C8D8, a2);
  return result;
}

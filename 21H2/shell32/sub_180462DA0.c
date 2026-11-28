/*
 * XREFs of sub_180462DA0 @ 0x180462DA0
 * Callers:
 *     sub_18015D9A0 @ 0x18015D9A0 (sub_18015D9A0.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180462DA0(__int64 a1, IUnknown *a2, _DWORD *a3)
{
  IUnknown **v4; // rcx
  __int64 result; // rax

  *a3 = 0;
  v4 = (IUnknown **)(a1 + 72);
  result = 2147549183LL;
  if ( !*v4 )
  {
    IUnknown_Set(v4, a2);
    *a3 = 180071595;
    if ( !*(_QWORD *)(a1 + 80)
      && ((__int64 (__fastcall *)(IUnknown *, void *, __int64))a2->lpVtbl->QueryInterface)(a2, &unk_18066D1D0, a1 + 80) < 0 )
    {
      sub_1800593E8((_QWORD *)(a1 + 80), 0LL);
    }
    return 0LL;
  }
  return result;
}

/*
 * XREFs of sub_180354C5C @ 0x180354C5C
 * Callers:
 *     sub_18035329C @ 0x18035329C (sub_18035329C.c)
 *     sub_180355A40 @ 0x180355A40 (sub_180355A40.c)
 *     sub_180356304 @ 0x180356304 (sub_180356304.c)
 *     sub_1803581BC @ 0x1803581BC (sub_1803581BC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180354C5C(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 result; // rax

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 456);
  if ( v3 )
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, 0LL);
  v4 = *(void **)(a1 + 464);
  *(_DWORD *)(a1 + 472) = 0;
  CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 656);
  *(_QWORD *)(a1 + 464) = 0LL;
  CoTaskMemFree(v5);
  v6 = *(void **)(a1 + 648);
  *(_QWORD *)(a1 + 656) = 0LL;
  CoTaskMemFree(v6);
  *(_QWORD *)(a1 + 648) = 0LL;
  result = v2;
  *(_BYTE *)(a1 + 704) &= ~0x40u;
  *(_DWORD *)(a1 + 684) = 0;
  *(_DWORD *)(a1 + 680) = 0;
  return result;
}

/*
 * XREFs of sub_180211304 @ 0x180211304
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180214D60 @ 0x180214D60 (sub_180214D60.c)
 */

__int64 __fastcall sub_180211304(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  sub_180214D60(a1 + 232, L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 1304) + 232LL))(
    *(_QWORD *)(a1 + 1304),
    L"Explorer");
  result = *(unsigned int *)(a1 + 800);
  if ( (result & 0x10000000) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 1304);
    *(_DWORD *)(a1 + 800) = result | 0x4000000;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 296LL))(v3);
    *(_DWORD *)(a1 + 800) &= ~0x4000000u;
  }
  return result;
}

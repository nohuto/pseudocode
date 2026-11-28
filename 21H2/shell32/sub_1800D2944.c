/*
 * XREFs of sub_1800D2944 @ 0x1800D2944
 * Callers:
 *     sub_1800D3260 @ 0x1800D3260 (sub_1800D3260.c)
 *     sub_18010ABE0 @ 0x18010ABE0 (sub_18010ABE0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D2944(__int64 a1)
{
  __int64 *v1; // rdi
  IUnknown *v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = (__int64 *)(a1 + 208);
  v3 = *(IUnknown **)(a1 + 208);
  if ( v3 )
  {
    ConnectToConnectionPoint((IUnknown *)(a1 + 40), &riidEvent, 0, v3, (DWORD *)(a1 + 216), 0LL);
    result = sub_180034C18(v1);
  }
  v5 = *(_QWORD *)(a1 + 256);
  *(_QWORD *)(a1 + 256) = 0LL;
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return result;
}

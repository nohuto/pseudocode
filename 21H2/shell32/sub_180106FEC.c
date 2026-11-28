/*
 * XREFs of sub_180106FEC @ 0x180106FEC
 * Callers:
 *     sub_1800D7F74 @ 0x1800D7F74 (sub_1800D7F74.c)
 *     sub_1800EE65C @ 0x1800EE65C (sub_1800EE65C.c)
 *     sub_180106F20 @ 0x180106F20 (sub_180106F20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180106FEC(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 280);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v1 + 24LL))(
             v1,
             L"FolderBandModuleInner",
             0LL,
             1LL);
  return result;
}

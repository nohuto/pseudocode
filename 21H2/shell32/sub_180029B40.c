/*
 * XREFs of sub_180029B40 @ 0x180029B40
 * Callers:
 *     sub_18002960C @ 0x18002960C (sub_18002960C.c)
 *     sub_1802A73F0 @ 0x1802A73F0 (sub_1802A73F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180029B40(__int64 a1, char a2)
{
  unsigned int v3; // ecx

  if ( (*(_DWORD *)(a1 + 88) & 0x200) != 0 )
    return 1;
  if ( (*(_BYTE *)(a1 + 88) & 0x60) == 0 )
    return (*(_BYTE *)(a1 + 88) & 0x18) != 0;
  v3 = 0;
  if ( a2 )
    return (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(**(_QWORD **)(a1 + 80) + 48LL))(
             *(_QWORD *)(a1 + 80),
             17760256LL,
             L"AllowSilentDefaultTakeOver") >= 0;
  return v3;
}

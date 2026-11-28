/*
 * XREFs of sub_1804F47BC @ 0x1804F47BC
 * Callers:
 *     sub_1804F29FC @ 0x1804F29FC (sub_1804F29FC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804F29FC @ 0x1804F29FC (sub_1804F29FC.c)
 */

__int64 __fastcall sub_1804F47BC(__int64 a1)
{
  int v1; // edx
  unsigned int v3; // ebx
  HWND v5; // rsi
  HWND Focus; // rax

  v1 = *(_DWORD *)(a1 + 104);
  if ( (v1 & 2) != 0 )
  {
    v3 = 0;
    if ( (v1 & 8) != 0 || (int)sub_1804F29FC(a1, -4) >= 0 )
    {
      LOBYTE(v3) = (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 176LL))(
                     *(_QWORD *)(a1 + 8),
                     1LL) == 0;
      return v3;
    }
    return 0LL;
  }
  if ( (v1 & 4) == 0 )
    return 0LL;
  v5 = **(HWND **)(a1 + 88);
  if ( (v1 & 8) == 0 )
    return (int)sub_1804F29FC(a1, -4) >= 0;
  Focus = GetFocus();
  if ( !IsChild(v5, Focus) )
    SetFocus(v5);
  return 1LL;
}

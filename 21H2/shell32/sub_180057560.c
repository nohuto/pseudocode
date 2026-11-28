/*
 * XREFs of sub_180057560 @ 0x180057560
 * Callers:
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180057560(__int64 a1, char a2)
{
  __int64 result; // rax
  HWND v4; // rcx
  int v5; // eax

  result = *(unsigned int *)(a1 + 896);
  if ( (result & 0x20) != 0 && *(_BYTE *)(a1 + 664) && a2 && (result & 4) != 0 )
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 776) + 648LL))(
               *(_QWORD *)(a1 + 776),
               0x80000LL,
               0LL,
               0LL);
  *(_BYTE *)(a1 + 656) = 0;
  *(_BYTE *)(a1 + 658) = 0;
  v4 = *(HWND *)(a1 + 736);
  if ( v4 )
  {
    v5 = *(_DWORD *)(a1 + 932);
    if ( !v5 )
    {
      SendMessageW(v4, 0xBu, 0LL, 0LL);
      v5 = *(_DWORD *)(a1 + 932);
    }
    result = (unsigned int)(v5 + 1);
    *(_DWORD *)(a1 + 932) = result;
  }
  return result;
}

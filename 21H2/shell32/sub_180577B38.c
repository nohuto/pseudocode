/*
 * XREFs of sub_180577B38 @ 0x180577B38
 * Callers:
 *     sub_180577380 @ 0x180577380 (sub_180577380.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180577B38(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx

  if ( (GetWindowLongW(*(HWND *)(a1 + 8), -20) & 0x400000) != 0 )
  {
    if ( a2 == 37 )
    {
      a2 = 39LL;
    }
    else if ( a2 == 39 )
    {
      goto LABEL_4;
    }
  }
  if ( a2 == 37 )
  {
LABEL_4:
    if ( *(_QWORD *)(a1 + 56)
      && *(HMENU *)(a1 + 56) != GetSubMenu(
                                  *(HMENU *)(*(_QWORD *)(a1 + 24) + 272LL),
                                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 264LL)) )
    {
      return 1LL;
    }
    v4 = 3LL;
LABEL_7:
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32), v4);
    return 1LL;
  }
  if ( a2 == 39 )
  {
    if ( *(_QWORD *)(a1 + 56) && (*(_DWORD *)(a1 + 52) & 0x12) == 0x10 )
      return 1LL;
    v4 = 4LL;
    goto LABEL_7;
  }
  return 0LL;
}

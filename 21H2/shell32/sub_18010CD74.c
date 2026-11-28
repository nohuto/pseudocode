/*
 * XREFs of sub_18010CD74 @ 0x18010CD74
 * Callers:
 *     sub_18010CCF0 @ 0x18010CCF0 (sub_18010CCF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010CD74(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, _DWORD *a6)
{
  unsigned int v9; // ebx
  int SelectionStateFromItemArray; // eax
  unsigned int (__fastcall *v11)(__int64, __int64, _QWORD, _DWORD *); // rax

  v9 = 0;
  *a6 = 2;
  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a4);
  if ( SelectionStateFromItemArray == 2 && !*(_DWORD *)(a2 + 16)
    || SelectionStateFromItemArray == 3 && !*(_DWORD *)(a2 + 20)
    || SelectionStateFromItemArray == 4 && !*(_DWORD *)(a2 + 24) )
  {
    goto LABEL_10;
  }
  if ( SelectionStateFromItemArray != 5 )
    goto LABEL_6;
  if ( !*(_DWORD *)(a2 + 28) )
  {
LABEL_10:
    SelectionStateFromItemArray = 1;
LABEL_6:
    if ( SelectionStateFromItemArray == 1 )
      return v9;
  }
  v11 = *(unsigned int (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(a2 + 40);
  if ( v11 )
    return v11(a3, a4, a5, a6);
  else
    *a6 = 0;
  return v9;
}

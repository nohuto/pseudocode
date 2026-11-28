/*
 * XREFs of sub_180354720 @ 0x180354720
 * Callers:
 *     sub_18035305C @ 0x18035305C (sub_18035305C.c)
 *     sub_1803542A4 @ 0x1803542A4 (sub_1803542A4.c)
 *     sub_180357470 @ 0x180357470 (sub_180357470.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803579F8 @ 0x1803579F8 (sub_1803579F8.c)
 */

__int64 __fastcall sub_180354720(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v4; // edi
  __int64 result; // rax
  int v8; // ebp

  v4 = 0;
  *a3 = 0;
  a3[1] = GetWindowTextLengthW(*(HWND *)(a1 + 352));
  if ( *(char *)(a1 + 704) < 0 )
    a3[1] -= lstrlenW(*(LPCWSTR *)(a1 + 640));
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  v8 = result;
  if ( (int)result > 0 )
  {
    while ( 1 )
    {
      result = sub_1803579F8(a1, v4);
      if ( (int)result >= a2 )
        break;
      ++v4;
      *a3 = result + 1;
      if ( (int)v4 >= v8 )
        return result;
    }
    a3[1] = result;
  }
  return result;
}

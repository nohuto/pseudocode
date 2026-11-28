/*
 * XREFs of sub_1800E43CC @ 0x1800E43CC
 * Callers:
 *     sub_1800E1D8C @ 0x1800E1D8C (sub_1800E1D8C.c)
 *     sub_1800E42E0 @ 0x1800E42E0 (sub_1800E42E0.c)
 * Callees:
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 */

HWND __fastcall sub_1800E43CC(__int64 a1, HWND a2)
{
  DWORD CurrentThreadId; // edi
  HWND result; // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    result = GetParent(a2);
    a2 = result;
    if ( !result )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(result, 0LL) )
      sub_180074B58((__int64)a2, (__int64)sub_180101570, 0LL);
  }
  return result;
}

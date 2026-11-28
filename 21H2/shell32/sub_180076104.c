/*
 * XREFs of sub_180076104 @ 0x180076104
 * Callers:
 *     sub_180074FB0 @ 0x180074FB0 (sub_180074FB0.c)
 * Callees:
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 */

HWND __fastcall sub_180076104(__int64 a1, HWND a2)
{
  DWORD CurrentThreadId; // esi
  HWND result; // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    result = GetParent(a2);
    a2 = result;
    if ( !result )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(result, 0LL) )
      sub_180076184(a2, sub_180101570, 0LL, a1);
  }
  return result;
}

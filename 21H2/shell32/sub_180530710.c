/*
 * XREFs of sub_180530710 @ 0x180530710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180530710(__int64 a1, void **a2)
{
  unsigned int v3; // ebx
  HWND v4; // rsi

  *a2 = 0LL;
  v3 = 1;
  v4 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 232LL))(a1);
  if ( IsWindow(v4) )
    return (unsigned int)AccessibleObjectFromWindow(v4, 0, &stru_180622280, a2);
  return v3;
}

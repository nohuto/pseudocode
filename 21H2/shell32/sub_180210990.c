/*
 * XREFs of sub_180210990 @ 0x180210990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180210990(__int64 a1, DWORD a2, LONG a3, LONG a4)
{
  __int64 v5; // rdx

  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
    NotifyWinEvent(a2, *(HWND *)(v5 + 640), a3, a4);
  return 0LL;
}

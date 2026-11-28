/*
 * XREFs of ?SetFlags@CDragDropHelper@@UEAAJK@Z @ 0x1800DD380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::SetFlags(CDragDropHelper *this, int a2)
{
  *((_DWORD *)this + 51) = a2;
  return 0LL;
}

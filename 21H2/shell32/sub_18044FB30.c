/*
 * XREFs of sub_18044FB30 @ 0x18044FB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044FB30(__int64 a1, int a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 48) = a2;
  if ( !*(_DWORD *)(v2 + 1088) && PostMessageW(*(HWND *)(v2 + 864), 0x4AAu, 0LL, 0LL) )
    *(_DWORD *)(v2 + 1088) = 1;
  return 0LL;
}

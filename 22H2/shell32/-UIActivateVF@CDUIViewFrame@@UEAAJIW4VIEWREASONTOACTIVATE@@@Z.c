/*
 * XREFs of ?UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z @ 0x1800C8590
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800C85E0 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::UIActivateVF(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 112) )
    return 2147500037LL;
  *(_DWORD *)(a1 + 180) = a2;
  *(_DWORD *)(a1 + 184) = 1;
  if ( *(_DWORD *)(a1 + 140) )
  {
    if ( *(_DWORD *)(a1 + 288) )
      return CDUIViewFrame::_PerformPendingActivate(a1 - 16, a3);
  }
  return result;
}

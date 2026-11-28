/*
 * XREFs of _WPP_SF_Sdd@28 @ 0x69A3588D
 * Callers:
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CGKPAX@Z @ 0x69A2EF90 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CGKPAX@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall WPP_SF_Sdd(int a1, int a2, int a3, int a4, const unsigned __int16 *a5, char a6, char a7)
{
  const wchar_t *v7; // esi

  v7 = a5;
  if ( a5 )
    wcslen(a5);
  else
    v7 = L"NULL";
  return _EtwTraceMessage(a3, a4, 43, a2, a1, v7);
}

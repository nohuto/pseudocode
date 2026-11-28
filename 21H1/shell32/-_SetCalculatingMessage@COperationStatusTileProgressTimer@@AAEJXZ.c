/*
 * XREFs of ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B29B7F
 * Callers:
 *     ?_Initialize@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B26108 (-_Initialize@COperationStatusTileProgressTimer@@AAEJXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z @ 0x69B297A3 (-_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z.c)
 *     ?_ShowCore@COperationStatusTileProgressTimer@@AAEJW4ShowOptions@1@@Z @ 0x69B2AEB2 (-_ShowCore@COperationStatusTileProgressTimer@@AAEJW4ShowOptions@1@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z @ 0x69B2B18F (-_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusTileProgressTimer::_SetCalculatingMessage(DirectUI::Element **this)
{
  const unsigned __int16 *v2; // edi
  int result; // eax
  bool v4; // sf

  v2 = (const unsigned __int16 *)(this + 40);
  if ( LoadStringW(g_hinst, 0x8088u, (LPWSTR)this + 80, 260) )
    return DirectUI::Element::SetContentString(*this, v2);
  result = GetLastError();
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    return -2147467259;
  return result;
}

/*
 * XREFs of ?DDEConv_Release@@YGJPAU_DDECONV@@@Z @ 0x69C6DF64
 * Callers:
 *     ?DDEConv_Release@@YGJPAU_DDECONV@@@Z @ 0x69C6DF64 (-DDEConv_Release@@YGJPAU_DDECONV@@@Z.c)
 *     ?DDE_HandleConnectConfirm@@YGPAUHDDEDATA__@@PAUHCONV__@@@Z @ 0x69C6E5B2 (-DDE_HandleConnectConfirm@@YGPAUHDDEDATA__@@PAUHCONV__@@@Z.c)
 *     ?DDE_HandleDisconnect@@YGXPAUHCONV__@@@Z @ 0x69C6E69E (-DDE_HandleDisconnect@@YGXPAUHCONV__@@@Z.c)
 *     ?DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z @ 0x69C6E6FF (-DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z.c)
 *     ?HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z @ 0x69C6FC4C (-HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?DDEConv_Release@@YGJPAU_DDECONV@@@Z @ 0x69C6DF64 (-DDEConv_Release@@YGJPAU_DDECONV@@@Z.c)
 *     ?Net_DisconnectDrive@@YGHG@Z @ 0x69C6FE7F (-Net_DisconnectDrive@@YGHG@Z.c)
 */

int __thiscall DDEConv_Release(void *this)
{
  signed __int32 v2; // edi
  volatile signed __int32 v3; // eax
  UINT_PTR v5; // [esp-4h] [ebp-Ch]

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    if ( *((_DWORD *)this + 1) )
      DDEConv_Release((struct _DDECONV *)HIDWORD(v5));
    SafeRelease<ICapabilities>((int *)this + 5);
    v3 = *(_DWORD *)this;
    if ( (*(_DWORD *)this & 2) != 0 )
    {
      Net_DisconnectDrive(WORD2(v5));
      v3 = *(_DWORD *)this;
    }
    if ( (v3 & 4) != 0 && (_DWORD)g_nTimer )
    {
      LODWORD(v5) = g_nTimer;
      KillTimer(0, v5);
      LODWORD(g_nTimer) = 0;
    }
    LocalFree(this);
  }
  return v2;
}

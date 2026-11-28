/*
 * XREFs of ?_HandlePositionChangingTimerReturn@NotesManager@@AAEXXZ @ 0x102F4D3E
 * Callers:
 *     ?_PositionChangingTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x102F6FC0 (-_PositionChangingTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AAEJABV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102F663C (-_NotifyWindowSizePositionChange@NotesManager@@AAEJABV-$ComPtr@UIApplicationFrameWrapper@@@WRL@M.c)
 *     ?_StopPositionChangingTimer@NotesManager@@AAEXXZ @ 0x102FAECF (-_StopPositionChangingTimer@NotesManager@@AAEXXZ.c)
 */

void __usercall NotesManager::_HandlePositionChangingTimerReturn(NotesManager *this@<ecx>, unsigned int a2@<edi>)
{
  void *v3; // eax
  const char *v4; // [esp+0h] [ebp-Ch]
  double v5; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+10h] [ebp+4h]

  if ( !*((_BYTE *)this + 364) )
  {
    v5 = (double)(_clock() - *((_DWORD *)this + 75));
    if ( (int)(v5 / 1000.0 * 1000.0) > 500 )
    {
      NotesManager::_StopPositionChangingTimer(this);
      v3 = (void *)NotesManager::_NotifyWindowSizePositionChange((char *)this + 296);
      if ( (int)v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v3,
          a2,
          v4,
          SLODWORD(v5));
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 74);
    }
  }
}

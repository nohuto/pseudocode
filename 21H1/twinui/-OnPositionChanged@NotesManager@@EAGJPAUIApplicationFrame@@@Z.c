/*
 * XREFs of ?OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z @ 0x102E3CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_FindFrameWrapper@NotesManager@@AAEJPAUIApplicationFrame@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x100D81A6 (-_FindFrameWrapper@NotesManager@@AAEJPAUIApplicationFrame@@AAV-$ComPtr@UIApplicationFrameWrapper.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AAE_NPAUIApplicationFrameWrapper@@@Z @ 0x102F57F5 (-_HaveSetViewInitialSizeAndPosition@NotesManager@@AAE_NPAUIApplicationFrameWrapper@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AAEJABV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102F663C (-_NotifyWindowSizePositionChange@NotesManager@@AAEJABV-$ComPtr@UIApplicationFrameWrapper@@@WRL@M.c)
 *     ?_StartPositionChangingTimer@NotesManager@@AAEXXZ @ 0x102FA0D8 (-_StartPositionChangingTimer@NotesManager@@AAEXXZ.c)
 */

void *__stdcall NotesManager::OnPositionChanged(NotesManager *this, struct IApplicationFrame *a2)
{
  void *FrameWrapper; // edi
  struct IApplicationFrameWrapper *v3; // esi
  int v4; // edx
  clock_t v5; // eax
  bool v6; // zf
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  struct IApplicationFrameWrapper *v11[3]; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  if ( *((_BYTE *)this + 292) || _InterlockedOr8((volatile signed __int8 *)this + 46, 0) )
    return 0;
  v11[0] = 0;
  v12 = 0;
  FrameWrapper = (void *)NotesManager::_FindFrameWrapper((RTL_SRWLOCK *)this - 18, (int)a2, (int)v11);
  if ( (int)FrameWrapper < 0 )
    goto LABEL_12;
  v3 = v11[0];
  FrameWrapper = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *))(*(_DWORD *)v11[0] + 48))(
                           *(_DWORD *)(*(_DWORD *)v11[0] + 48),
                           v11[0]);
  if ( (int)FrameWrapper >= 0 )
  {
    if ( NotesManager::_HaveSetViewInitialSizeAndPosition((NotesManager *)((char *)this - 72), v3) )
    {
      NotesManager::_StartPositionChangingTimer((NotesManager *)((char *)this - 72));
      v5 = _clock();
      v6 = *((_DWORD *)this + 56) == 0;
      *((_DWORD *)this + 57) = v5;
      if ( !v6 && *((struct IApplicationFrameWrapper **)this + 56) != v3 )
      {
        FrameWrapper = (void *)NotesManager::_NotifyWindowSizePositionChange(v11);
        if ( (int)FrameWrapper < 0 )
        {
          v4 = 3858;
          goto LABEL_11;
        }
      }
      Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=((int *)this + 56, (int *)v11);
    }
    FrameWrapper = 0;
    goto LABEL_15;
  }
  v4 = 3843;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    FrameWrapper,
    v8,
    v9,
    v10);
LABEL_12:
  v3 = v11[0];
LABEL_15:
  v12 = -1;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *))(*(_DWORD *)v3 + 8))(
      *(_DWORD *)(*(_DWORD *)v3 + 8),
      v3);
  return FrameWrapper;
}

/*
 * XREFs of ?CallBOOLWithTimeout@@YGHPAVCCallBOOLWithTimeoutParams@@@Z @ 0x699666CB
 * Callers:
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x699664DE (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     _GetVolumeInformationWithTimeout @ 0x69B58D7C (_GetVolumeInformationWithTimeout.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CReferenceCounted@@QAEXXZ @ 0x69966624 (-Release@CReferenceCounted@@QAEXXZ.c)
 *     ?DuplicateCompletionEvent@CCallWithTimeoutParams@@QAEJPAX@Z @ 0x69966754 (-DuplicateCompletionEvent@CCallWithTimeoutParams@@QAEJPAX@Z.c)
 */

int __thiscall CallBOOLWithTimeout(void *this)
{
  int v1; // edi
  HANDLE EventW; // eax
  DWORD v4; // eax
  void *v5; // esi
  DWORD v6; // eax
  HANDLE hHandle; // [esp+8h] [ebp-4h]

  v1 = 0;
  EventW = CreateEventW(0, 0, 0, 0);
  hHandle = EventW;
  if ( EventW )
  {
    if ( CCallWithTimeoutParams::DuplicateCompletionEvent((CCallWithTimeoutParams *)this, EventW) >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 1);
      if ( QueueUserWorkItem((LPTHREAD_START_ROUTINE)CallWithTimeoutThreadProc, this, 0) )
      {
        v4 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 4))(this);
        v5 = hHandle;
        v6 = WaitForSingleObject(hHandle, v4);
        if ( v6 )
        {
          if ( v6 == 258 )
            SetLastError(0x3E3u);
        }
        else
        {
          v1 = *((_DWORD *)this + 3);
          if ( !v1 )
            SetLastError(*((_DWORD *)this + 4));
        }
        goto LABEL_7;
      }
      CReferenceCounted::Release((CReferenceCounted *)this);
    }
    v5 = hHandle;
LABEL_7:
    CloseHandle(v5);
  }
  return v1;
}

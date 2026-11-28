/*
 * XREFs of _DestroyLocalMachineOnlyList @ 0x180249320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x18024672C (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 */

void __fastcall DestroyLocalMachineOnlyList()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( !RtlDllShutdownInProgress() )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&stru_180705878, 1u, &fPending, &Context) )
    {
      if ( !fPending )
      {
        if ( Context )
          CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'((CSimpleCaseInsensitiveOrdinalStringArray *)Context);
      }
    }
  }
}

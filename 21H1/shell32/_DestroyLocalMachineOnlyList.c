/*
 * XREFs of _DestroyLocalMachineOnlyList @ 0x69A6FF60
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QAEPAXI@Z @ 0x69A6DAD7 (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QAEPAXI@Z.c)
 */

void __cdecl DestroyLocalMachineOnlyList()
{
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  if ( !RtlDllShutdownInProgress() )
  {
    Context = 0;
    if ( InitOnceBeginInitialize(&stru_69D475AC, 1u, &fPending, &Context) )
    {
      if ( !fPending )
      {
        if ( Context )
          CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'(
            (CSimpleCaseInsensitiveOrdinalStringArray *)Context,
            (unsigned int)Context);
      }
    }
  }
}

/*
 * XREFs of ?Release@CEraseEventHandler@@UAGKXZ @ 0x69A2AE70
 * Callers:
 *     ?_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z @ 0x69A2ECBD (-_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ??_GCEraseEventHandler@@EAEPAXI@Z @ 0x69A28070 (--_GCEraseEventHandler@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CEraseEventHandler::Release(CEraseEventHandler *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this != (CEraseEventHandler *)20 )
    CEraseEventHandler::`scalar deleting destructor'((CEraseEventHandler *)((char *)this - 20), 1);
  return v1;
}

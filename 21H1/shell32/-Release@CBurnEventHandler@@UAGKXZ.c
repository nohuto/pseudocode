/*
 * XREFs of ?Release@CBurnEventHandler@@UAGKXZ @ 0x69A2AE40
 * Callers:
 *     ?_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z @ 0x69A2C66E (-_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z.c)
 * Callees:
 *     ??_GCBurnEventHandler@@EAEPAXI@Z @ 0x69A27FF0 (--_GCBurnEventHandler@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CBurnEventHandler::Release(CBurnEventHandler *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this != (CBurnEventHandler *)20 )
    CBurnEventHandler::`scalar deleting destructor'((CBurnEventHandler *)((char *)this - 20), 1);
  return v1;
}

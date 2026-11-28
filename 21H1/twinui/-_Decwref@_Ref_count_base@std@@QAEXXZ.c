/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QAEXXZ @ 0x100B793C
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  int (__thiscall *v1)(void *); // edi

  if ( !_InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) )
  {
    v1 = *(int (__thiscall **)(void *))(*(_DWORD *)this + 4);
    if ( v1 == std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this )
      std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this(this);
    else
      v1(this);
  }
}

/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EAEXXZ @ 0x100B4EA0
 * Callers:
 *     ?_Decwref@_Ref_count_base@std@@QAEXXZ @ 0x100B793C (-_Decwref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 * Callees:
 *     ??_G?$_Ref_count_obj@Vsrwlock@wil@@@std@@UAEPAXI@Z @ 0x100B4ED0 (--_G-$_Ref_count_obj@Vsrwlock@wil@@@std@@UAEPAXI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this(void *this)
{
  int (__thiscall *v1)(void *, int); // edi
  int result; // eax

  if ( this )
  {
    v1 = *(int (__thiscall **)(void *, int))(*(_DWORD *)this + 8);
    if ( (char *)v1 == (char *)std::_Ref_count_obj<wil::srwlock>::`scalar deleting destructor' )
      return std::_Ref_count_obj<wil::srwlock>::`scalar deleting destructor'(1);
    else
      return v1(this, 1);
  }
  return result;
}

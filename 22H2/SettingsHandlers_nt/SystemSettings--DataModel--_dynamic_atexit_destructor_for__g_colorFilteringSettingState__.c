/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__ @ 0x1802437B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__()
{
  volatile signed __int32 *v0; // rbx
  __int64 result; // rax

  v0 = (volatile signed __int32 *)*((_QWORD *)&SystemSettings::DataModel::g_colorFilteringSettingState + 1);
  if ( *((_QWORD *)&SystemSettings::DataModel::g_colorFilteringSettingState + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)(*((_QWORD *)&SystemSettings::DataModel::g_colorFilteringSettingState
                                                         + 1)
                                                       + 8LL),
                             0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v0)(v0);
      result = (unsigned int)_InterlockedExchangeAdd(v0 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 8LL))(v0);
    }
  }
  return result;
}

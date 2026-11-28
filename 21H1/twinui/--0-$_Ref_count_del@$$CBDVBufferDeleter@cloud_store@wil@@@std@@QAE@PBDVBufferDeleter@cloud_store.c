/*
 * XREFs of ??0?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QAE@PBDVBufferDeleter@cloud_store@wil@@@Z @ 0x1029792A
 * Callers:
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AAEXPBDVBufferDeleter@cloud_store@wil@@@Z @ 0x10296995 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AAEXPBDVBufferDeleter@c.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 */

_DWORD *__thiscall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>(
        _DWORD *this,
        int a2,
        int a3)
{
  int v4; // eax

  this[1] = 1;
  this[2] = 1;
  this[3] = a2;
  v4 = a3;
  *this = &std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`vftable';
  this[4] = v4;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&a3);
  return this;
}

/*
 * XREFs of ??$?0$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@QAE@PBDVBufferDeleter@cloud_store@wil@@@Z @ 0x102934DD
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CG?AVblob@bond@@ABV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1029F50E (-buffer_to_blob@cloud_store@wil@@CG-AVblob@bond@@ABV-$com_ptr_t@UIBuffer@Streams@Storage@Windows.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AAEXPBDVBufferDeleter@cloud_store@wil@@@Z @ 0x10296995 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AAEXPBDVBufferDeleter@c.c)
 */

_DWORD *__thiscall std::shared_ptr<char const>::shared_ptr<char const>(_DWORD *this, int a2, int a3)
{
  int v5; // [esp-4h] [ebp-24h]

  *this = 0;
  this[1] = 0;
  v5 = a3;
  if ( a3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(a2, v5);
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&a3);
  return this;
}

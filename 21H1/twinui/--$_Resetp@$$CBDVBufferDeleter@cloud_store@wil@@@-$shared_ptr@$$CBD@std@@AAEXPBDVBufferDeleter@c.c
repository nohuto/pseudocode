/*
 * XREFs of ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AAEXPBDVBufferDeleter@cloud_store@wil@@@Z @ 0x10296995
 * Callers:
 *     ??$?0$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@QAE@PBDVBufferDeleter@cloud_store@wil@@@Z @ 0x102934DD (--$-0$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@QAE@PBDVBufferDeleter@cloud_s.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??0?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QAE@PBDVBufferDeleter@cloud_store@wil@@@Z @ 0x1029792A (--0-$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QAE@PBDVBufferDeleter@cloud_store.c)
 *     ??RBufferDeleter@cloud_store@wil@@QAEXPBX@Z @ 0x10299B5E (--RBufferDeleter@cloud_store@wil@@QAEXPBX@Z.c)
 */

int __thiscall std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(
        _DWORD *this,
        int a2,
        int a3)
{
  int v4; // esi
  std::_Ref_count_base *v5; // ecx
  int v7; // [esp-4h] [ebp-28h]

  v4 = 0;
  if ( operator new(0x14u) )
  {
    v7 = a3;
    if ( a3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
    v4 = std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>(
           a2,
           v7);
  }
  v5 = (std::_Ref_count_base *)this[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  this[1] = v4;
  *this = a2;
  return wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&a3);
}

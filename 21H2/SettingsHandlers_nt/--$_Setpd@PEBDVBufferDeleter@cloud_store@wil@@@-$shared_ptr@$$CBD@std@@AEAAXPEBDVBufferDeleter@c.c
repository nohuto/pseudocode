/*
 * XREFs of ??$_Setpd@PEBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18004CF6C
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180048B98 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::shared_ptr<char const>::_Setpd<char const *,wil::cloud_store::BufferDeleter>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // rcx
  _DWORD *result; // rax

  try
  {
    result = operator new(0x20uLL);
  }
  catch ( ... )
  {
    wil::cloud_store::BufferDeleter::operator()(a3);
    throw;
  }
  v6 = *a3;
  *a3 = 0LL;
  result[2] = 1;
  result[3] = 1;
  *(_QWORD *)result = &std::_Ref_count_resource<char const *,wil::cloud_store::BufferDeleter>::`vftable';
  *((_QWORD *)result + 2) = v6;
  *((_QWORD *)result + 3) = a2;
  *a1 = a2;
  a1[1] = result;
  if ( *a3 )
    return (_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 16LL))(*a3);
  return result;
}

/*
 * XREFs of ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x180272084
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18027DFB0 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9544 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18015742C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@PEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18027399C (--0-$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@PEBDVBufferDeleter@cloud_sto.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  void *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    v6 = operator new(0x20uLL);
    v7 = 0LL;
    if ( v6 )
    {
      v8 = *a3;
      v11 = v8;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v7 = std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>(
             v6,
             a2,
             &v11);
    }
    std::_Ptr_base<CCrashDetector>::_Reset0(a1, a2, v7);
  }
  catch ( ... )
  {
    SafeRelease<IShellItemArray>(a3);
    throw;
  }
  return wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(a3);
}

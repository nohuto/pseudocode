/*
 * XREFs of ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800DA4C0
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800E0400 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 * Callees:
 *     memcpy_0 @ 0x1800BA4DF (memcpy_0.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800D80AC (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@D@boost@@I@Z @ 0x1800DB9EC (--0blob@bond@@QEAA@AEBV-$shared_ptr@D@boost@@I@Z.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180272628 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x180273364 (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

bond::blob *__fastcall bond::merge<std::allocator<char>>(bond::blob *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v5; // rdi
  bool v8; // zf
  int v9; // ecx
  unsigned int v10; // ebx
  void *v12; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v13[16]; // [rsp+28h] [rbp-10h] BYREF

  v4 = *(_DWORD *)(a3 + 24);
  v5 = a4;
  v8 = v4 == 0;
  if ( v4 )
  {
    v9 = *(_DWORD *)(a4 + 24);
    if ( v9 )
    {
      v10 = v9 + v4;
      sfl::allocate_array<char,std::allocator<char>>(&v12, a2, (unsigned int)(v9 + v4));
      memcpy_0(v12, *(const void **)(a3 + 16), *(unsigned int *)(a3 + 24));
      memcpy_0((char *)v12 + *(unsigned int *)(a3 + 24), *(const void **)(v5 + 16), *(unsigned int *)(v5 + 24));
      bond::blob::blob(this, &v12, v10);
      boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v13);
      return this;
    }
    v8 = v4 == 0;
  }
  if ( !v8 )
    v5 = a3;
  bond::blob::blob(this, (const struct bond::blob *)v5);
  return this;
}

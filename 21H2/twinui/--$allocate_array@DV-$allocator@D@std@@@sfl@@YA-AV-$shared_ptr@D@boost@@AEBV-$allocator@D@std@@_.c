/*
 * XREFs of ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800DA21C
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800DC564 (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800DC630 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800E0A44 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1800D3B1C (--$-0PEADV-$array_deleter@D@detail@sfl@@V-$allocate_helper@V-$allocator@D@std@@DD@12@@shared_cou.c)
 *     ??$get_deleter@V?$array_deleter@D@detail@sfl@@D@boost@@YAPEAV?$array_deleter@D@detail@sfl@@AEBV?$shared_ptr@D@0@@Z @ 0x1800DB39C (--$get_deleter@V-$array_deleter@D@detail@sfl@@D@boost@@YAPEAV-$array_deleter@D@detail@sfl@@AEBV-.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x180275250 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?sp_enable_shared_from_this@detail@boost@@YAXZZ @ 0x18027FC70 (-sp_enable_shared_from_this@detail@boost@@YAXZZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall sfl::allocate_array<char,std::allocator<char>>(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-11h] BYREF
  __int64 v8[2]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v9; // [rsp+48h] [rbp+7h]
  unsigned __int64 v10; // [rsp+58h] [rbp+17h]
  __int64 v11; // [rsp+60h] [rbp+1Fh]
  __int128 v12; // [rsp+68h] [rbp+27h] BYREF
  _BYTE v13[8]; // [rsp+78h] [rbp+37h] BYREF
  unsigned __int64 v14; // [rsp+80h] [rbp+3Fh]
  __int64 *v15; // [rsp+88h] [rbp+47h]
  __int64 v16; // [rsp+B0h] [rbp+6Fh] BYREF

  v16 = 0LL;
  v10 = a3;
  v11 = 0LL;
  v9 = a3;
  v7 = 0LL;
  v12 = a3;
  v14 = a3;
  v15 = &v16;
  boost::detail::shared_count::shared_count(v8, 0LL, (__int64)&v12, (__int64)v13);
  boost::detail::sp_enable_shared_from_this(&v7, 0LL, 0LL);
  v4 = boost::get_deleter<sfl::detail::array_deleter<char>,char>(&v7);
  *(_QWORD *)(v4 + 8) = v16;
  *a1 = v16;
  v5 = v8[0];
  a1[1] = v8[0];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v8);
  return a1;
}

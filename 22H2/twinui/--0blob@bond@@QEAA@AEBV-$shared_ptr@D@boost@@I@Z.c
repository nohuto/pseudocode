/*
 * XREFs of ??0blob@bond@@QEAA@AEBV?$shared_ptr@D@boost@@I@Z @ 0x1800DB9EC
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800DA3F4 (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800DA4C0 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::blob::blob(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  v3 = a2[1];
  *(_QWORD *)(a1 + 8) = v3;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
  result = a1;
  *(_DWORD *)(a1 + 24) = a3;
  return result;
}

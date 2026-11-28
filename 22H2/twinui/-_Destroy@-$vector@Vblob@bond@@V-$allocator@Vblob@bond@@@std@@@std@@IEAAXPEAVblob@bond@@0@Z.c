/*
 * XREFs of ?_Destroy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAXPEAVblob@bond@@0@Z @ 0x1800DF038
 * Callers:
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x1800DBB00 (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 *     ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800DF6A0 (-_Reallocate@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBD@boost@@QEAA@XZ @ 0x18027267C (--1-$shared_ptr@$$CBD@boost@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<bond::blob>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = boost::shared_ptr<char const>::~shared_ptr<char const>(v4);
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
  return result;
}

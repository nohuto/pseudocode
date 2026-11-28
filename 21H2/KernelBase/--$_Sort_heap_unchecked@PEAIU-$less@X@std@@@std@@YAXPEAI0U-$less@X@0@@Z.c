/*
 * XREFs of ??$_Sort_heap_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0U?$less@X@0@@Z @ 0x1800A37C4
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800A3934 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAIIU?$less@X@std@@@std@@YAXPEAI_J1$$QEAIU?$less@X@0@@Z @ 0x1800A3544 (--$_Pop_heap_hole_by_index@PEAIIU-$less@X@std@@@std@@YAXPEAI_J1$$QEAIU-$less@X@0@@Z.c)
 */

__int64 __fastcall std::_Sort_heap_unchecked<unsigned int *,std::less<void>>(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int *v3; // rdi
  __int64 v4; // rsi
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  result = (a2 - (__int64)a1) >> 2;
  if ( result >= 2 )
  {
    v3 = (unsigned int *)(a2 - 4);
    v4 = 4LL - (_QWORD)a1;
    do
    {
      v5 = *v3;
      *v3 = *a1;
      std::_Pop_heap_hole_by_index<unsigned int *,unsigned int,std::less<void>>((__int64)a1, 0LL, v3 - a1, &v5);
      result = ((__int64)--v3 + v4) >> 2;
    }
    while ( result >= 2 );
  }
  return result;
}

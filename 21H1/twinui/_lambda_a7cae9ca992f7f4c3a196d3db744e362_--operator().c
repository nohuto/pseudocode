/*
 * XREFs of _lambda_a7cae9ca992f7f4c3a196d3db744e362_::operator() @ 0x102B5F06
 * Callers:
 *     SimpleHashTableHelpers::detail::CLambdaEnumCallback_unsigned_int_Geometry::CPoint__lambda_a7cae9ca992f7f4c3a196d3db744e362___::Enum @ 0x101422D7 (SimpleHashTableHelpers--detail--CLambdaEnumCallback_unsigned_int_Geometry--CPoint__lambda_a7cae9.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QAEJII@Z @ 0x100A5CBD (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

char __thiscall lambda_a7cae9ca992f7f4c3a196d3db744e362_::operator()(
        void *this,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  _DWORD *v4; // esi
  int v5; // eax
  LPARAM v7; // [esp+0h] [ebp-14h]

  v4 = (_DWORD *)(*(_DWORD *)this + 176);
  v5 = *(_DWORD *)(*(_DWORD *)this + 180);
  if ( v5 != *(_DWORD *)(*(_DWORD *)this + 188)
    || CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
         (int)v4,
         a2,
         v5 + 1,
         (int)this) >= 0 )
  {
    ++v4[1];
    if ( *v4 + 4 * v4[1] != 4 )
      *(_DWORD *)(*v4 + 4 * v4[1] - 4) = a2;
  }
  PostMessageW(*(HWND *)(*(_DWORD *)this + 128), 0x401u, __PAIR64__(a3 | (a4 << 16), (unsigned __int16)a2), v7);
  return 1;
}

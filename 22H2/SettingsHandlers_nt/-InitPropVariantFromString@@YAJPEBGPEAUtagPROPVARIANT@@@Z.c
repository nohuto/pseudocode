/*
 * XREFs of ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18012B144
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801C6810 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801C73D0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 */

__int64 __fastcall InitPropVariantFromString(const unsigned __int16 *Src, struct tagPROPVARIANT *a2)
{
  signed int v4; // ebx
  __int64 v5; // rax
  SIZE_T v6; // rbp
  void *v7; // rcx

  v4 = Src == 0LL ? 0x80070057 : 0;
  if ( Src )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( Src[v5] );
    v6 = 2 * v5 + 2;
    v7 = CoTaskMemAlloc(v6);
    a2->hVal.QuadPart = (LONGLONG)v7;
    v4 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      if ( v6 )
        memcpy_0(v7, Src, v6);
      a2->vt = 31;
    }
  }
  if ( v4 < 0 )
  {
    *(_OWORD *)&a2->vt = 0LL;
    a2->bstrblobVal.pData = 0LL;
  }
  return (unsigned int)v4;
}

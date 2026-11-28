/*
 * XREFs of ??$_EqualRangeImpl@K@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@ABEXU?$integral_constant@_N$0A@@1@ABKAAV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@1@2AAI@Z @ 0x100AB443
 * Callers:
 *     ?AddProcess@CBamThrottleSettings@@AAEJKHH@Z @ 0x100CCFC2 (-AddProcess@CBamThrottleSettings@@AAEJKHH@Z.c)
 * Callees:
 *     <none>
 */

int *__thiscall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_EqualRangeImpl<unsigned long>(
        int this,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        int *a6)
{
  _DWORD *v6; // edx
  int v7; // esi
  unsigned int v8; // edi
  int v9; // eax
  _DWORD *v10; // ecx
  _DWORD *v11; // eax
  int v12; // esi
  int *result; // eax

  v6 = (_DWORD *)this;
  v7 = *(_DWORD *)(this + 8);
  if ( v7 )
  {
    v8 = (-1028477387 * ((-2048144789 * (*a3 ^ HIWORD(*a3))) ^ ((unsigned int)(-2048144789 * (*a3 ^ HIWORD(*a3))) >> 13))) ^ ((-1028477387 * ((-2048144789 * (*a3 ^ HIWORD(*a3))) ^ ((unsigned int)(-2048144789 * (*a3 ^ HIWORD(*a3))) >> 13))) >> 16);
    v9 = v8 & ((8 << *(_BYTE *)(this + 16)) - 1);
    v10 = *(_DWORD **)(v7 + 8 * v9);
    if ( v10 )
    {
      v11 = **(_DWORD ***)(v7 + 8 * v9 + 4);
      while ( v10 != v11 )
      {
        if ( v10[2] >= v8 )
        {
          if ( v10[2] > v8 )
            break;
          if ( *a3 == v10[3] )
          {
            v12 = 1;
            *a4 = v10;
            v6 = (_DWORD *)*v10;
            goto LABEL_9;
          }
        }
        v10 = (_DWORD *)*v10;
      }
    }
  }
  v12 = 0;
  *a4 = v6;
LABEL_9:
  *a5 = v6;
  result = a6;
  *a6 = v12;
  return result;
}

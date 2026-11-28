/*
 * XREFs of CSimpleHashTable_void___CRawTouchProcessor::DeviceInfo___CDefaultHashPolicy_void____CDefaultKeyCompare_void____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_feca92309783b37823d3dc34942ce9bf__const___ @ 0x1034840F
 * Callers:
 *     ??1CRawTouchProcessor@@EAE@XZ @ 0x10348517 (--1CRawTouchProcessor@@EAE@XZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CSimpleHashTable_void___CRawTouchProcessor::DeviceInfo___CDefaultHashPolicy_void____CDefaultKeyCompare_void____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_feca92309783b37823d3dc34942ce9bf__const___(
        _DWORD *this,
        int a2,
        int a3)
{
  unsigned int v4; // ebx
  int i; // ecx
  int v6; // eax
  void **v7; // esi
  void *v8; // eax
  int v10; // [esp+4h] [ebp-4h]

  if ( this[3] )
  {
    v4 = 0;
    for ( i = 0; ; i += 12 )
    {
      v10 = i;
      if ( v4 >= this[1] )
        break;
      v6 = this[3];
      if ( *(_DWORD *)(v6 + i) == 1 )
      {
        v7 = *(void ***)(v6 + i + 8);
        if ( v7 )
        {
          v8 = *v7;
          *v7 = 0;
          operator delete(v8);
          operator delete(v7);
          i = v10;
        }
      }
      ++v4;
    }
  }
  return 1;
}

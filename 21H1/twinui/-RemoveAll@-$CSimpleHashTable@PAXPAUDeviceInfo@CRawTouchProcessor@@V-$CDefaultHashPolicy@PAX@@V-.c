/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x103489F7
 * Callers:
 *     ??1CRawTouchProcessor@@EAE@XZ @ 0x10348517 (--1CRawTouchProcessor@@EAE@XZ.c)
 * Callees:
 *     <none>
 */

char *__thiscall CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        _DWORD *this)
{
  char *result; // eax
  unsigned int v3; // edx
  int v4; // ecx

  result = (char *)this[3];
  if ( result )
  {
    v3 = 0;
    if ( this[1] )
    {
      v4 = 0;
      do
      {
        if ( *(_DWORD *)&result[v4] == 1 )
        {
          *(_DWORD *)&result[v4] = 2;
          ++this[2];
          --*this;
          result = (char *)this[3];
        }
        ++v3;
        v4 += 12;
      }
      while ( v3 < this[1] );
    }
    result = (char *)LocalFree(result);
    this[3] = 0;
  }
  *this = 0;
  return result;
}

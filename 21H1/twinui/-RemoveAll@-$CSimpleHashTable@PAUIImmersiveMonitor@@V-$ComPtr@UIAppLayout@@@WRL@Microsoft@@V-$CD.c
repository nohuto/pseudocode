/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x101D5560
 * Callers:
 *     ??1CBackstackManager@@EAE@XZ @ 0x101D4D9A (--1CBackstackManager@@EAE@XZ.c)
 *     ?ResumeUpdates@CBackstackManager@@UAGJXZ @ 0x101D5680 (-ResumeUpdates@CBackstackManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

char *__thiscall CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        _DWORD *this)
{
  char *result; // eax
  unsigned int v3; // ebx
  int v4; // edi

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
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&result[v4 + 8]);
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

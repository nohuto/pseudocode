/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x698E4283
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 *     ??_EBannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEPAXI@Z @ 0x698F93E0 (--_EBannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEPAXI@Z.c)
 *     ??_GSyncProviderRecycleBinLinks@@UAEPAXI@Z @ 0x698F9CE0 (--_GSyncProviderRecycleBinLinks@@UAEPAXI@Z.c)
 *     ??1?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@QAE@XZ @ 0x69C71189 (--1-$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

char *__thiscall CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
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

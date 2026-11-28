/*
 * XREFs of ??$Enum@PBV_lambda_fe786c246018e6afd23c2c3c97bd0553_@@@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEHP6GHPBV_lambda_fe786c246018e6afd23c2c3c97bd0553_@@ABQAVElement@DirectUI@@AAPAUElementData@CImmersiveOpenWithUI@@@Z0@Z @ 0x10282F5E
 * Callers:
 *     ??1CImmersiveOpenWithUI@@EAE@XZ @ 0x10283D0A (--1CImmersiveOpenWithUI@@EAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_fe786c246018e6afd23c2c3c97bd0553_ const *>(
        _DWORD *this,
        int a2,
        int a3)
{
  unsigned int v4; // esi
  int v5; // ebx
  int v6; // eax
  int *v7; // eax
  int *v9; // [esp+8h] [ebp-4h]

  v4 = 0;
  if ( this[3] )
  {
    v5 = 0;
    while ( v4 < this[1] )
    {
      v6 = this[3];
      if ( *(_DWORD *)(v6 + v5) == 1 )
      {
        v7 = *(int **)(v6 + v5 + 8);
        v9 = v7;
        if ( v7 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7 + 1);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
          operator delete(v9);
        }
      }
      ++v4;
      v5 += 12;
    }
  }
  return 1;
}

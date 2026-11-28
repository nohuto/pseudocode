/*
 * XREFs of ?PopulateElementWithItemTiles@CAppListTileFactory@@UAGJPAUIEnumShellItems@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Initialize@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJI_N@Z @ 0x102B3B2C (-Initialize@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectU.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B41D5 (-_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@.c)
 */

int __stdcall CAppListTileFactory::PopulateElementWithItemTiles(int a1, int a2, int a3, DirectUI::Element *a4)
{
  int inserted; // edi
  unsigned int v5; // eax
  LPVOID *v6; // edx
  unsigned int v7; // esi
  unsigned int v8; // ebx
  LPVOID *v9; // ecx
  HANDLE ProcessHeap; // eax
  void *v12; // [esp-4h] [ebp-34h]
  unsigned int v13; // [esp+Ch] [ebp-24h] BYREF
  LPVOID lpMem[2]; // [esp+10h] [ebp-20h] BYREF
  DirectUI::Element *v15; // [esp+18h] [ebp-18h]
  unsigned int v16; // [esp+1Ch] [ebp-14h] BYREF
  _BYTE v17[4]; // [esp+20h] [ebp-10h] BYREF
  _DWORD *v18; // [esp+24h] [ebp-Ch] BYREF
  DirectUI::Element *v19; // [esp+28h] [ebp-8h] BYREF
  int v20; // [esp+2Ch] [ebp-4h] BYREF

  v15 = a4;
  v16 = 0;
  DirectUI::Element::StartDefer(a4, &v16);
  inserted = DirectUI::Element::DestroyAll(a4, 1);
  if ( inserted < 0 )
    goto LABEL_26;
  v20 = 0;
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               &v13,
               0,
               0);
  if ( inserted < 0 )
    goto LABEL_15;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    if ( (*(int (__thiscall **)(_DWORD, int, int, int *, _BYTE *))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           1,
           &v20,
           v17) )
    {
      break;
    }
    v19 = 0;
    inserted = CAppListTileFactory::_CreateElementForItem(a1, v20, 0, a3, &v19);
    if ( inserted < 0 )
      goto LABEL_15;
    inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                 &v13,
                 v13 & 0xFFFFFFF,
                 &v18);
    if ( inserted < 0 )
    {
      DirectUI::Element::Destroy(v19, 0);
      break;
    }
    *v18 = v19;
  }
  if ( inserted < 0 )
  {
LABEL_15:
    v5 = v13;
  }
  else
  {
    v5 = v13;
    if ( (v13 & 0xFFFFFFF) != 0 )
    {
      v6 = (LPVOID *)lpMem[0];
      if ( ((unsigned int)&_ImageBase & v13) == 0 )
        v6 = lpMem;
      inserted = (*(int (__thiscall **)(DirectUI::Element *, LPVOID *, unsigned int))(*(_DWORD *)a4 + 64))(
                   a4,
                   v6,
                   v13 & 0xFFFFFFF);
      v5 = v13;
    }
    if ( inserted >= 0 )
      goto LABEL_21;
  }
  v7 = 0;
  v8 = v5 & 0xFFFFFFF;
  if ( (v5 & 0xFFFFFFF) != 0 )
  {
    do
    {
      v9 = (LPVOID *)lpMem[0];
      if ( ((unsigned int)&_ImageBase & v5) == 0 )
        v9 = lpMem;
      DirectUI::Element::Destroy((DirectUI::Element *)v9[v7], 0);
      v5 = v13;
      ++v7;
    }
    while ( v7 < v8 );
  }
  v5 &= 0xF0000000;
  v13 = v5;
LABEL_21:
  if ( ((unsigned int)&_ImageBase & v5) != 0 )
  {
    if ( lpMem[0] )
    {
      v12 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v12);
      lpMem[0] = 0;
      v5 = v13;
    }
    lpMem[1] = 0;
  }
  v13 = v5 & 0xE0000000;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
LABEL_26:
  if ( v16 )
    DirectUI::Element::EndDefer(v15, v16);
  return inserted;
}

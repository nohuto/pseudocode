/*
 * XREFs of ?_GetTilesForAddition@CProjectDeviceList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PAPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAPAV?$DynamicArray@I$0A@@4@@Z @ 0x10406E80
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x10406BFD (-UpdateList@CProjectDeviceList@@QAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Micro.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 *     ?Create@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1035F2A4 (-Create@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 *     ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1040653E (-Create@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SGJI_NPAPAV1.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KG_NPBGPAVElement@DirectUI@@@Z @ 0x10407196 (-_MatchId@CCollapsibleDeviceList@@KG_NPBGPAVElement@DirectUI@@@Z.c)
 */

int __userpurge CProjectDeviceList::_GetTilesForAddition@<eax>(
        _DWORD *a1@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        _DWORD *a3,
        unsigned int **a4,
        unsigned int **a5)
{
  int v6; // eax
  int inserted; // edi
  int v8; // ecx
  unsigned int *Children; // edx
  unsigned int v10; // ecx
  unsigned int v11; // esi
  int v12; // ecx
  int v13; // eax
  int (__thiscall *v14)(_DWORD, _DWORD, int, int, int, int, DirectUI::Element **); // ecx
  DirectUI::Element *v15; // esi
  unsigned int *v16; // esi
  unsigned int v17; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v19; // eax
  DirectUI::Value *v20; // ecx
  unsigned int *v21; // esi
  unsigned int v22; // ecx
  unsigned int v23; // edi
  _DWORD *v24; // esi
  HANDLE v25; // eax
  HANDLE v26; // eax
  int v28; // [esp-14h] [ebp-40h]
  int v29; // [esp-10h] [ebp-3Ch]
  void *v30; // [esp-8h] [ebp-34h]
  void *v31; // [esp-8h] [ebp-34h]
  const unsigned __int16 *v32; // [esp-4h] [ebp-30h]
  struct DirectUI::Element *v33; // [esp+0h] [ebp-2Ch]
  DirectUI::Element **v34; // [esp+8h] [ebp-24h] BYREF
  unsigned int *v35; // [esp+Ch] [ebp-20h] BYREF
  _DWORD *v36; // [esp+10h] [ebp-1Ch]
  unsigned int *v37; // [esp+14h] [ebp-18h] BYREF
  DirectUI::Element *v38; // [esp+18h] [ebp-14h] BYREF
  DirectUI::Value *v39; // [esp+1Ch] [ebp-10h] BYREF
  int v40; // [esp+20h] [ebp-Ch]
  unsigned int v41; // [esp+24h] [ebp-8h]
  unsigned int v42; // [esp+28h] [ebp-4h]

  v36 = a1;
  v6 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Create(
         (int)a1,
         1u,
         &v37);
  inserted = v6;
  if ( v6 < 0 )
    *a4 = 0;
  else
    *a4 = v37;
  if ( v6 >= 0 )
  {
    v32 = a2;
    inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Create(&v37);
    v40 = inserted;
    *a5 = inserted < 0 ? 0 : v37;
    if ( inserted < 0 )
      goto LABEL_32;
    v8 = *a1;
    v39 = 0;
    Children = (unsigned int *)DirectUI::Element::GetChildren(v8, &v39);
    v10 = 0;
    v11 = 0;
    v37 = Children;
    v42 = 0;
    v41 = 0;
    if ( a3[1] )
    {
      while ( 1 )
      {
        if ( inserted < 0 )
          goto LABEL_24;
        if ( !Children || v11 >= (*Children & 0xFFFFFFF) )
          goto LABEL_16;
        if ( !CCollapsibleDeviceList::_MatchId(v32, v33) )
          break;
        v42 = ++v11;
LABEL_22:
        v10 = v41 + 1;
        v41 = v10;
        Children = v37;
        if ( v10 >= a3[1] )
          goto LABEL_23;
      }
      v10 = v41;
LABEL_16:
      v12 = *(_DWORD *)(*a3 + 4 * v10);
      v29 = v12 + 536;
      v28 = *(_DWORD *)(v12 + 1056);
      v13 = v12 + 16;
      v14 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int, DirectUI::Element **))(*(_DWORD *)v36[4] + 16);
      inserted = v14(v14, v36[4], v13, v28, v29, 1, &v38);
      v40 = inserted;
      if ( inserted >= 0 )
      {
        inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                     *a5,
                     **a5 & 0xFFFFFFF,
                     &v35);
        v40 = inserted;
        if ( inserted < 0
          || (*v35 = v41,
              v15 = v38,
              inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                           *a4,
                           **a4 & 0xFFFFFFF,
                           &v34),
              v40 = inserted,
              inserted < 0) )
        {
          DirectUI::Element::Destroy(v38, 0);
        }
        else
        {
          *v34 = v15;
        }
      }
      v11 = v42;
      goto LABEL_22;
    }
LABEL_23:
    if ( inserted < 0 )
    {
LABEL_24:
      v16 = *a5;
      v17 = **a5;
      if ( ((unsigned int)&_ImageBase & v17) != 0 )
      {
        if ( v16[1] )
        {
          v30 = (void *)v16[1];
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v30);
          v16[1] = 0;
          v17 = *v16;
        }
        v16[2] = 0;
      }
      *v16 = v17 & 0xE0000000;
      v19 = GetProcessHeap();
      HeapFree(v19, 0, v16);
      *a5 = 0;
    }
    v20 = v39;
    if ( v39 )
    {
      v39 = 0;
      DirectUI::Value::Release(v20);
    }
    if ( inserted < 0 )
    {
LABEL_32:
      v34 = 0;
      v21 = *a4;
      v22 = **a4;
      if ( (v22 & 0xFFFFFFF) != 0 )
      {
        v23 = (unsigned int)v34;
        do
        {
          v24 = v21 + 1;
          if ( ((unsigned int)&_ImageBase & v22) != 0 )
            v24 = (_DWORD *)*v24;
          DirectUI::Element::Destroy((DirectUI::Element *)v24[v23], 0);
          v21 = *a4;
          ++v23;
          v22 = **a4;
        }
        while ( v23 < (v22 & 0xFFFFFFF) );
        inserted = v40;
      }
      if ( ((unsigned int)&_ImageBase & v22) != 0 )
      {
        if ( v21[1] )
        {
          v31 = (void *)v21[1];
          v25 = GetProcessHeap();
          HeapFree(v25, 0, v31);
          v21[1] = 0;
          v22 = *v21;
        }
        v21[2] = 0;
      }
      *v21 = v22 & 0xE0000000;
      v26 = GetProcessHeap();
      HeapFree(v26, 0, v21);
      *a4 = 0;
    }
  }
  return inserted;
}

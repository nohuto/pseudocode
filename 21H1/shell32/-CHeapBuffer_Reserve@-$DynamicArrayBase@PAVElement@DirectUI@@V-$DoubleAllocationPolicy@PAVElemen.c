/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CGJPAV12@I@Z @ 0x698CBEED
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJIPAPAPAVElement@2@@Z @ 0x698CBE2F (-InsertPtr@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI.c)
 * Callees:
 *     ?NewCapacity@?$DoubleAllocationPolicy@PAVElement@DirectUI@@@DirectUI@@SGIABUHeapT@12@I@Z @ 0x698CBFDB (-NewCapacity@-$DoubleAllocationPolicy@PAVElement@DirectUI@@@DirectUI@@SGIABUHeapT@12@I@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
        int a1,
        unsigned int a2)
{
  int v3; // ebx
  void **v5; // esi
  HANDLE ProcessHeap; // eax
  LPVOID v7; // eax
  HANDLE v8; // eax
  LPVOID v9; // eax
  void *v10; // [esp-8h] [ebp-1Ch]
  SIZE_T v11; // [esp-4h] [ebp-18h]
  int v12; // [esp+Ch] [ebp-8h]
  SIZE_T dwBytes; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  if ( a2 <= *(_DWORD *)(a1 + 8) )
    return v3;
  v5 = (void **)(a1 + 4);
  v12 = DirectUI::DoubleAllocationPolicy<DirectUI::Element *>::NewCapacity(a1 + 4);
  v3 = ULongLongToULong(4LL * (unsigned int)v12, (unsigned int *)&dwBytes);
  if ( v3 < 0 )
  {
LABEL_7:
    *(_DWORD *)(a1 + 8) = v12;
    return v3;
  }
  LODWORD(v11) = dwBytes;
  if ( *v5 )
  {
    v10 = *v5;
    ProcessHeap = GetProcessHeap();
    v7 = HeapReAlloc(ProcessHeap, 0, v10, v11);
    if ( v7 )
    {
      *v5 = v7;
      goto LABEL_7;
    }
  }
  else
  {
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 0, v11);
    *v5 = v9;
    if ( v9 )
      goto LABEL_7;
  }
  return -2147024882;
}

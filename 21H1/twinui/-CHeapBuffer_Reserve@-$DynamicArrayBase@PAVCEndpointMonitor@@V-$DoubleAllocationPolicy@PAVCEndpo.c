/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@PAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@CGJPAV12@I@Z @ 0x102B3815
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __fastcall DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::CHeapBuffer_Reserve(
        int a1,
        unsigned int a2)
{
  int result; // eax
  unsigned int v5; // edi
  HANDLE ProcessHeap; // eax
  LPVOID v7; // eax
  HANDLE v8; // eax
  LPVOID v9; // eax
  void *v10; // [esp-8h] [ebp-1Ch]
  SIZE_T v11; // [esp-4h] [ebp-18h]
  unsigned int *v12; // [esp+0h] [ebp-14h]
  unsigned int *v13; // [esp+0h] [ebp-14h]
  unsigned int v14; // [esp+Ch] [ebp-8h] BYREF
  SIZE_T dwBytes; // [esp+10h] [ebp-4h] BYREF

  result = 0;
  if ( a2 > *(_DWORD *)(a1 + 8) )
  {
    if ( ULongLongToULong((int *)&v14, 2LL * *(unsigned int *)(a1 + 8), v12) < 0 || (v5 = v14, v14 < a2) )
      v5 = a2;
    result = ULongLongToULong((int *)&dwBytes, 4LL * v5, v13);
    v14 = result;
    if ( result < 0 )
      goto LABEL_10;
    LODWORD(v11) = dwBytes;
    if ( *(_DWORD *)(a1 + 4) )
    {
      v10 = *(void **)(a1 + 4);
      ProcessHeap = GetProcessHeap();
      v7 = HeapReAlloc(ProcessHeap, 0, v10, v11);
      if ( v7 )
      {
        *(_DWORD *)(a1 + 4) = v7;
LABEL_9:
        result = v14;
LABEL_10:
        *(_DWORD *)(a1 + 8) = v5;
        return result;
      }
    }
    else
    {
      v8 = GetProcessHeap();
      v9 = HeapAlloc(v8, 0, v11);
      *(_DWORD *)(a1 + 4) = v9;
      if ( v9 )
        goto LABEL_9;
    }
    return -2147024882;
  }
  return result;
}

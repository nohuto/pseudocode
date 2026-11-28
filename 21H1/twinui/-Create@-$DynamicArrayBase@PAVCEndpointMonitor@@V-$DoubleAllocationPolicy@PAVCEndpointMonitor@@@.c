/*
 * XREFs of ?Create@?$DynamicArrayBase@PAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x103C33A0
 * Callers:
 *     ??0CEndpointManager@@QAE@PAUHWND__@@@Z @ 0x103C32D1 (--0CEndpointManager@@QAE@PAUHWND__@@@Z.c)
 * Callees:
 *     ?SwitchToHeap@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AAEJI@Z @ 0x102B3FE3 (-SwitchToHeap@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@Direc.c)
 */

int __stdcall DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::Create(
        unsigned int **a1)
{
  HANDLE ProcessHeap; // eax
  unsigned int *v2; // eax
  unsigned int *v3; // esi
  int v5; // ebx
  unsigned int v6; // ecx
  HANDLE v7; // eax
  HANDLE v8; // eax
  SIZE_T v9; // [esp-4h] [ebp-10h]
  void *v10; // [esp-4h] [ebp-10h]

  LODWORD(v9) = 12;
  *a1 = 0;
  ProcessHeap = GetProcessHeap();
  v2 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, v9);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  *v2 &= 0x80000000;
  v2[1] = 0;
  v2[2] = 0;
  v5 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::SwitchToHeap(
         v2,
         0,
         100);
  if ( v5 >= 0 )
  {
    *a1 = v3;
    return 0;
  }
  else
  {
    v6 = *v3;
    if ( ((unsigned int)&_ImageBase & *v3) != 0 )
    {
      if ( v3[1] )
      {
        v10 = (void *)v3[1];
        v7 = GetProcessHeap();
        HeapFree(v7, 0, v10);
        v3[1] = 0;
        v6 = *v3;
      }
      v3[2] = 0;
    }
    *v3 = v6 & 0xE0000000;
    v8 = GetProcessHeap();
    HeapFree(v8, 0, v3);
    return v5;
  }
}

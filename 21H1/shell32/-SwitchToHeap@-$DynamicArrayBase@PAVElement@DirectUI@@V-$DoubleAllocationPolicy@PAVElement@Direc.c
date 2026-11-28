/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AAEJI@Z @ 0x698CC075
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJIPAPAPAVElement@2@@Z @ 0x698CBE2F (-InsertPtr@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __userpurge DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::SwitchToHeap@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<ebx>,
        int a3)
{
  int v4; // esi
  HANDLE ProcessHeap; // eax
  void *v6; // eax
  const void **v7; // ebx
  const void *v8; // edx
  const void *v9; // eax
  size_t v11; // [esp-8h] [ebp-18h]
  SIZE_T v12; // [esp-4h] [ebp-14h]
  int v13; // [esp+8h] [ebp-8h]
  SIZE_T dwBytes; // [esp+Ch] [ebp-4h] BYREF

  v13 = a3 != 0 ? a3 : 0;
  v4 = ULongLongToULong(4LL * (unsigned int)v13, (unsigned int *)&dwBytes);
  if ( v4 >= 0 )
  {
    LODWORD(v12) = dwBytes;
    v4 = 0;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 0, v12);
    LODWORD(dwBytes) = v6;
    if ( v6 )
    {
      HIDWORD(v11) = a2;
      v7 = (const void **)(a1 + 1);
      if ( (*a1 & 0x10000000) != 0 )
        v8 = *v7;
      else
        v8 = a1 + 1;
      LODWORD(v11) = 4 * (*a1 & 0xFFFFFFF);
      memcpy(v6, v8, v11);
      v9 = (const void *)dwBytes;
      *a1 |= 0x10000000u;
      *v7 = v9;
      a1[2] = v13;
    }
    else
    {
      return -2147024882;
    }
  }
  return v4;
}

/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AAEJI@Z @ 0x1035F87D
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAUtagPOINT@@@Z @ 0x1035F609 (-InsertPtr@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

int __userpurge DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap@<eax>(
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
  unsigned int *v13; // [esp+0h] [ebp-10h]
  int v14; // [esp+8h] [ebp-8h]
  SIZE_T dwBytes; // [esp+Ch] [ebp-4h] BYREF

  v14 = a3 != 0 ? a3 : 0;
  v4 = ULongLongToULong((int *)&dwBytes, 8LL * (unsigned int)v14, v13);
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
      if ( ((unsigned int)&_ImageBase & *a1) != 0 )
        v8 = *v7;
      else
        v8 = a1 + 1;
      LODWORD(v11) = 8 * (*a1 & 0xFFFFFFF);
      memcpy(v6, v8, v11);
      v9 = (const void *)dwBytes;
      *a1 |= (unsigned int)&_ImageBase;
      *v7 = v9;
      a1[2] = v14;
    }
    else
    {
      return -2147024882;
    }
  }
  return v4;
}

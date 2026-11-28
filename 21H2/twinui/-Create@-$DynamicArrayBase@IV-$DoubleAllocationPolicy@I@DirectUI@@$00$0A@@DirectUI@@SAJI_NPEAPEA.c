/*
 * XREFs of ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180444138
 * Callers:
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x180444EA0 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18000EDE8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800181D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180444218 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Create(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int *v4; // rax
  __int64 v5; // r8
  unsigned int *v6; // rbx
  int v8; // esi
  void *v9; // rdx
  DirectUI *v10; // rcx
  void *v11; // rdx

  *a3 = 0LL;
  v4 = (unsigned int *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v6 = v4;
  if ( !v4 )
    return 2147942414LL;
  LOBYTE(v5) = 1;
  v8 = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
         v4,
         0LL,
         v5);
  if ( v8 >= 0 )
  {
    *a3 = v6;
    return 0LL;
  }
  else
  {
    v9 = (void *)*v6;
    if ( ((unsigned int)v9 & 0x10000000) != 0 )
    {
      v10 = (DirectUI *)*((_QWORD *)v6 + 1);
      if ( v10 )
      {
        DirectUI::HFree(v10, v9);
        *((_QWORD *)v6 + 1) = 0LL;
        LODWORD(v9) = *v6;
      }
      v6[4] = 0;
    }
    v11 = (void *)((unsigned int)v9 & 0xE0000000);
    *v6 = (unsigned int)v11;
    DirectUI::HFree((DirectUI *)v6, v11);
    return (unsigned int)v8;
  }
}

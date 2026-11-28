/*
 * XREFs of CdcCallback @ 0x1C002D7F0
 * Callers:
 *     <none>
 * Callees:
 *     BuildInterfaceList @ 0x1C002CEE0 (BuildInterfaceList.c)
 *     CountNonLeafNodes @ 0x1C002DB30 (CountNonLeafNodes.c)
 *     CreateFunctionDescriptorArray @ 0x1C002DBA0 (CreateFunctionDescriptorArray.c)
 *     DestroyFunctionDescriptorArray @ 0x1C002DC18 (DestroyFunctionDescriptorArray.c)
 *     DestroyInterfaceList @ 0x1C002DCF0 (DestroyInterfaceList.c)
 *     GetCdcFlags @ 0x1C002DECC (GetCdcFlags.c)
 *     GroupInterfacesByFunction @ 0x1C002E024 (GroupInterfacesByFunction.c)
 *     PopulateFunctionDescriptorArray @ 0x1C002E598 (PopulateFunctionDescriptorArray.c)
 */

__int64 __fastcall CdcCallback(int a1, unsigned __int16 *a2, _QWORD *a3, _DWORD *a4, __int64 a5, __int64 a6)
{
  int CdcFlags; // ebx
  unsigned __int8 v11; // al
  __int64 v12; // rcx
  int v13; // edi
  int v14; // r8d
  __int64 v15; // rsi
  __int64 v16; // rcx
  _BYTE v18[8]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-10h] BYREF

  LODWORD(v19) = 0;
  CdcFlags = GetCdcFlags(a6, &v19);
  if ( CdcFlags >= 0 )
  {
    v20[1] = v20;
    v20[0] = v20;
    CdcFlags = BuildInterfaceList(a2, (__int64)v20);
    if ( CdcFlags >= 0 )
    {
      CdcFlags = GroupInterfacesByFunction(v20, (unsigned int)v19);
      if ( CdcFlags >= 0 )
      {
        v11 = CountNonLeafNodes(v20);
        v13 = v11;
        if ( v11 )
        {
          v19 = 0LL;
          LOBYTE(v12) = v11;
          CdcFlags = CreateFunctionDescriptorArray(v12, &v19);
          if ( CdcFlags >= 0 )
          {
            v15 = v19;
            v18[0] = 0;
            LOBYTE(v14) = v13;
            CdcFlags = PopulateFunctionDescriptorArray(a1, (unsigned int)v20, v14, v19, (__int64)v18);
            if ( CdcFlags < 0
              || (v18[0] != (_BYTE)v13
                ? (CdcFlags = -1073741595)
                : (*a3 = v15, v16 = (unsigned int)(80 * v13), *a4 = v16),
                  CdcFlags < 0) )
            {
              LOBYTE(v16) = v18[0];
              DestroyFunctionDescriptorArray(v16, v15);
            }
          }
        }
        else
        {
          *a3 = 0LL;
          *a4 = 0;
        }
      }
      DestroyInterfaceList(v20);
    }
  }
  return (unsigned int)CdcFlags;
}

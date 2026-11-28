/*
 * XREFs of PopulateFunctionDescriptorArray @ 0x1C002E868
 * Callers:
 *     CdcCallback @ 0x1C002DAC0 (CdcCallback.c)
 *     PopulateFunctionDescriptorArray @ 0x1C002E868 (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     BuildIds @ 0x1C002D0A4 (BuildIds.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002DF40 (DestroyFunctionDescriptorElement.c)
 *     PopulateFunctionDescriptorArray @ 0x1C002E868 (PopulateFunctionDescriptorArray.c)
 *     PopulateFunctionDescriptorElement @ 0x1C002E9E8 (PopulateFunctionDescriptorElement.c)
 */

__int64 __fastcall PopulateFunctionDescriptorArray(
        __int64 a1,
        __int64 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 *a5)
{
  __int64 v5; // r14
  int v6; // esi
  unsigned __int8 v7; // bl
  __int64 v12; // rax
  _QWORD *Pool2; // rax
  unsigned __int8 v15; // [rsp+68h] [rbp+10h] BYREF

  v5 = *a2;
  v6 = 0;
  v7 = 0;
  while ( (__int64 *)v5 != a2 && v7 < a3 )
  {
    v12 = *(_QWORD *)(v5 + 32);
    if ( *(_BYTE *)(v12 + 5) != 2 || *(_BYTE *)(v12 + 6) != 8 )
    {
      v6 = PopulateFunctionDescriptorElement(a1, v5, a4);
      if ( v6 >= 0 )
      {
        a4 += 80LL;
        ++v7;
      }
      goto LABEL_18;
    }
    if ( !*(_DWORD *)(v5 + 44) )
      goto LABEL_13;
    *(_DWORD *)(a4 + 64) = 0;
    *(_BYTE *)(a4 + 1) = 1;
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 8LL, 1130525525LL);
    *(_QWORD *)(a4 + 8) = Pool2;
    if ( Pool2 )
    {
      *Pool2 = *(_QWORD *)(v5 + 32);
      v6 = BuildIds(a1, v5, (_UNICODE_STRING *)a4);
    }
    else
    {
      v6 = -1073741670;
    }
    if ( v6 >= 0 )
    {
      a4 += 80LL;
      ++v7;
LABEL_13:
      if ( v7 < a3 )
      {
        v15 = 0;
        v6 = PopulateFunctionDescriptorArray(a1, (int)v5 + 16, a3 - v7, a4, (__int64)&v15);
        if ( v6 >= 0 )
        {
          a4 += 80LL * v15;
          v7 += v15;
        }
      }
      goto LABEL_18;
    }
    DestroyFunctionDescriptorElement((_QWORD *)a4);
LABEL_18:
    v5 = *(_QWORD *)v5;
    if ( v6 < 0 )
      break;
  }
  if ( v6 >= 0 )
  {
    if ( (__int64 *)v5 == a2 && v7 <= a3 )
    {
      *a5 = v7;
      return (unsigned int)v6;
    }
    v6 = -1073741595;
  }
  for ( ; v7; --v7 )
  {
    a4 -= 80LL;
    DestroyFunctionDescriptorElement((_QWORD *)a4);
  }
  return (unsigned int)v6;
}

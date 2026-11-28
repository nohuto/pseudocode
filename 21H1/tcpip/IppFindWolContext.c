/*
 * XREFs of IppFindWolContext @ 0x1C0165A4C
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00269FC (IppEvaluateSortInformation.c)
 *     IppFillSortingElement @ 0x1C00974F4 (IppFillSortingElement.c)
 *     IpNlpSetInterfaceProperty @ 0x1C00996A0 (IpNlpSetInterfaceProperty.c)
 *     IppAddWolForAddress @ 0x1C01641B4 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C0166690 (IppRemoveWolForAddress.c)
 *     IppUpdateWolForAddress @ 0x1C0167200 (IppUpdateWolForAddress.c)
 * Callees:
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 */

__int64 *__fastcall IppFindWolContext(__int64 a1)
{
  __int64 *v1; // r8
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  size_t v5; // r15
  unsigned int v6; // ebp
  unsigned __int8 v7; // di
  const void *v8; // r12

  v1 = *(__int64 **)(a1 + 8);
  v3 = v1 + 114;
  v4 = (__int64 *)v1[114];
  v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v1 + 40) + 16LL) + 6LL);
  while ( 1 )
  {
    if ( v4 == v3 )
      return 0LL;
    v6 = *((_DWORD *)v4 + 17);
    v7 = 0;
    if ( v6 )
      break;
LABEL_6:
    v4 = (__int64 *)*v4;
  }
  v8 = **(const void ***)(a1 + 16);
  while ( memcmp((char *)&v4[2 * v7 + 4] + 4, v8, v5) )
  {
    if ( ++v7 >= v6 )
      goto LABEL_6;
  }
  return v4;
}

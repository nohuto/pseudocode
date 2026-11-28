/*
 * XREFs of IPSecCheckSaForOffloadProcessing @ 0x1C024D3C8
 * Callers:
 *     IPSecReceiveOffload @ 0x1C024E270 (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C024E32C (IPSecSendOffload.c)
 * Callees:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0186A0C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecAttemptOffload @ 0x1C024D268 (IPSecAttemptOffload.c)
 *     IPSecClearSaOffload @ 0x1C024D448 (IPSecClearSaOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C024D9B8 (IPSecIsOffloadStateValid.c)
 *     IPsecOffloadIfCapacity @ 0x1C024EB14 (IPsecOffloadIfCapacity.c)
 */

char __fastcall IPSecCheckSaForOffloadProcessing(__int64 a1, __int64 *a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  __int64 v7; // rdx

  v2 = *(_DWORD *)(a1 + 868);
  if ( !v2 )
    goto LABEL_9;
  v5 = v2 - 1;
  if ( !v5 )
    return 0;
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 0;
    if ( (unsigned __int8)IPsecOffloadIfCapacity() )
    {
LABEL_9:
      IPSecAttemptOffload(a1, a2);
      return 0;
    }
  }
  if ( (unsigned __int8)IPSecIsOffloadStateValid(a1, a2) )
    return 1;
  IPsecFindAndDeleteSaFromSaList(a1, v7);
  IPSecClearSaOffload(a1, 0LL);
  return 0;
}

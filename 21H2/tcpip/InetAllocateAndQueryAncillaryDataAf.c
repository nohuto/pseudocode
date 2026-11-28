/*
 * XREFs of InetAllocateAndQueryAncillaryDataAf @ 0x1C00A4A78
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C0075E80 (UdpCreateMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C0094BD8 (RawBeginMessageIndication.c)
 * Callees:
 *     InetQueryAncillaryDataAf @ 0x1C00A4B40 (InetQueryAncillaryDataAf.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

PVOID __fastcall InetAllocateAndQueryAncillaryDataAf(int a1, int a2, int a3, int a4, int *a5, void *a6)
{
  int v10; // eax
  SIZE_T v11; // rdx
  PVOID PoolWithTag; // rbx

  v10 = *a5;
  if ( *a5 )
  {
    if ( v10 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, 0, (__int64)a5) < 0 )
      {
LABEL_17:
        PoolWithTag = 0LL;
        goto LABEL_10;
      }
      v11 = (unsigned int)(a4 + *a5);
      goto LABEL_5;
    }
  }
  else if ( !a4 )
  {
    goto LABEL_17;
  }
  if ( !a6 )
  {
    v11 = (unsigned int)(v10 + a4);
LABEL_5:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x44416E49u);
    goto LABEL_6;
  }
  PoolWithTag = a6;
LABEL_6:
  if ( !PoolWithTag )
    goto LABEL_10;
  memset(PoolWithTag, 0, (unsigned int)(a4 + *a5));
  if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, (_DWORD)PoolWithTag, (__int64)a5) < 0 )
  {
    if ( !a6 )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      goto LABEL_17;
    }
LABEL_10:
    *a5 = 0;
  }
  return PoolWithTag;
}

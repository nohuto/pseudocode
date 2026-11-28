/*
 * XREFs of RssRemoveAllProcessorsFromAdapter @ 0x1C0258D04
 * Callers:
 *     RssRemoveAdapter @ 0x1C0258C3C (RssRemoveAdapter.c)
 * Callees:
 *     RssNotifyPrimaryAdapterChange @ 0x1C01B0980 (RssNotifyPrimaryAdapterChange.c)
 *     RssInitializeIndirectionTable @ 0x1C02588BC (RssInitializeIndirectionTable.c)
 */

bool __fastcall RssRemoveAllProcessorsFromAdapter(__int64 a1)
{
  char *v2; // rdi
  bool v3; // r15
  unsigned __int8 i; // si
  unsigned __int8 v5; // cl
  unsigned __int8 v6; // bp
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  LOWORD(v10) = *(_WORD *)(a1 + 158);
  HIBYTE(v10) = 0;
  v2 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[(unsigned __int16)v10];
  v3 = *(_BYTE *)(a1 + 160) != 0;
  for ( i = 0; i < *(_BYTE *)(a1 + 162); ++i )
  {
    v5 = *(_BYTE *)(i + a1 + 24);
    v6 = v5;
    v7 = (unsigned __int64)v5 << 6;
    if ( *(_QWORD *)&v2[v7 + 24] == a1 )
    {
      *(_QWORD *)&v2[v7 + 24] = 0LL;
      *(_QWORD *)&v2[v7] = 0LL;
      *(_QWORD *)&v2[v7 + 8] = 0LL;
      v2[v7 + 38] = 0;
      v2[v7 + 40] = 0;
      BYTE2(v10) = v5;
      RssNotifyPrimaryAdapterChange((__int64)&v10, 0);
      v8 = *(_QWORD *)(a1 + 104) & ~(1LL << v6);
      --*(_BYTE *)(a1 + 160);
      *(_QWORD *)(a1 + 104) = v8;
    }
  }
  RssInitializeIndirectionTable(a1);
  *(_DWORD *)(a1 + 144) |= 4u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
  *(_QWORD *)(a1 + 88) = 0LL;
  return v3;
}

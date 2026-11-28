/*
 * XREFs of PciInitializeMemoryOrderingLists @ 0x1C004BCD8
 * Callers:
 *     PciProgramMemoryArbiter @ 0x1C004BC44 (PciProgramMemoryArbiter.c)
 * Callees:
 *     ArbPruneOrdering @ 0x1C0047CE0 (ArbPruneOrdering.c)
 *     ArbInitializeOrderingList @ 0x1C0047E48 (ArbInitializeOrderingList.c)
 *     ArbAddOrdering @ 0x1C006CAB8 (ArbAddOrdering.c)
 *     ArbCopyOrderingList @ 0x1C006CBD8 (ArbCopyOrderingList.c)
 */

__int64 __fastcall PciInitializeMemoryOrderingLists(
        __int64 a1,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        unsigned int a3)
{
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v3; // rdi
  __int64 v4; // rbx
  __int64 v6; // r15
  char v7; // al
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v8; // r8
  __int64 result; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  unsigned __int16 *v12; // rbp
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v13; // r15
  ULONGLONG v14; // rax
  ULONGLONG v15; // r12
  unsigned __int64 *v16; // rdi
  unsigned __int64 i; // rax
  _QWORD *v18; // rdi
  unsigned __int64 j; // rax
  ULONGLONG Start; // [rsp+50h] [rbp+8h] BYREF

  Start = 0LL;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 312);
  v6 = a3;
  if ( *(_DWORD *)v4 )
  {
    if ( *(_DWORD *)v4 == 2 )
    {
      v10 = *(_OWORD *)(v4 + 32);
      *(_BYTE *)(v4 + 24) = 1;
      v11 = *(_OWORD *)(v4 + 48);
      *(_OWORD *)(v4 + 72) = v10;
      *(_QWORD *)&v10 = *(_QWORD *)(v4 + 64);
      *(_OWORD *)(v4 + 88) = v11;
      *(_QWORD *)(v4 + 104) = v10;
    }
  }
  else
  {
    *(_OWORD *)(v4 + 8) = *(_OWORD *)(a1 + 56);
    *(_OWORD *)(a1 + 56) = 0LL;
  }
  v7 = 0;
  *(_OWORD *)(v4 + 32) = 0LL;
  *(_OWORD *)(v4 + 48) = 0LL;
  *(_QWORD *)(v4 + 64) = 0LL;
  if ( a2 )
  {
    v8 = &a2[a3];
    if ( a2 < v8 )
    {
      while ( ((a2->Type - 3) & 0xFB) != 0 || (a2->Flags & 4) == 0 )
      {
        if ( ++a2 >= v8 )
        {
          v7 = *(_BYTE *)(v4 + 34);
          goto LABEL_8;
        }
      }
      *(_BYTE *)(v4 + 34) = 1;
      v7 = 1;
    }
  }
LABEL_8:
  if ( !v7 )
  {
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(v4 + 8);
    return 0LL;
  }
  result = ArbInitializeOrderingList(v4 + 40);
  if ( (int)result >= 0 )
  {
    v12 = (unsigned __int16 *)(v4 + 56);
    result = ArbCopyOrderingList(v4 + 56, v4 + 8);
    if ( (int)result >= 0 )
    {
      result = ArbAddOrdering(v4 + 56, 0LL, -1LL);
      if ( (int)result >= 0 )
      {
        v13 = &v3[v6];
        while ( v3 < v13 )
        {
          if ( ((v3->Type - 3) & 0xFB) == 0 && (v3->Flags & 4) != 0 )
          {
            ++*(_WORD *)(v4 + 32);
            v14 = RtlCmDecodeMemIoResource(v3, &Start);
            v15 = v14 + Start;
            result = ArbAddOrdering(v4 + 40, Start, v14 + Start - 1);
            if ( (int)result < 0 )
              return result;
            result = ArbPruneOrdering((unsigned __int16 *)(v4 + 56), Start, v15 - 1);
            if ( (int)result < 0 )
              return result;
          }
          ++v3;
        }
        v16 = *(unsigned __int64 **)(a1 + 80);
        for ( i = (unsigned __int64)&v16[2 * *(unsigned __int16 *)(a1 + 72)];
              (unsigned __int64)v16 < i;
              i = *(_QWORD *)(a1 + 80) + 16LL * *(unsigned __int16 *)(a1 + 72) )
        {
          result = ArbPruneOrdering((unsigned __int16 *)(v4 + 40), *v16, v16[1]);
          if ( (int)result < 0 )
            return result;
          v16 += 2;
        }
        v18 = *(_QWORD **)(v4 + 64);
        for ( j = (unsigned __int64)&v18[2 * *v12]; (unsigned __int64)v18 < j; j = *(_QWORD *)(v4 + 64) + 16LL * *v12 )
        {
          result = ArbAddOrdering(v4 + 40, *v18, v18[1]);
          if ( (int)result < 0 )
            return result;
          v18 += 2;
        }
        return 0LL;
      }
    }
  }
  return result;
}

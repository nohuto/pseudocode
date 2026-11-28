/*
 * XREFs of EfspValidateStreamTransitionMetadata @ 0x1C028F730
 * Callers:
 *     EfspLocateStreamTransitionMetadata @ 0x1C028F4DC (EfspLocateStreamTransitionMetadata.c)
 * Callees:
 *     Feature_859539769__private_IsEnabledDeviceUsage @ 0x1C00366D8 (Feature_859539769__private_IsEnabledDeviceUsage.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateStreamTransitionMetadata(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned __int16 v3; // di
  unsigned __int64 v5; // rsi
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  int v9; // ecx
  __int64 v10; // rax
  _DWORD *v11; // rdi

  v3 = *(_WORD *)(a1 + 28);
  v5 = a3;
  if ( RtlCompareMemory((const void *)a1, "EFSSTRAN", 8uLL) != 8 )
    goto LABEL_27;
  if ( *(_DWORD *)(a1 + 8) != 1 )
    goto LABEL_27;
  if ( *(_WORD *)(a1 + 30) )
    goto LABEL_27;
  if ( *(_DWORD *)(a1 + 32) )
    goto LABEL_27;
  if ( *(_DWORD *)(a1 + 36) )
    goto LABEL_27;
  v7 = *(unsigned int *)(a1 + 24);
  if ( (unsigned int)v7 < 0x30 || v7 != v5 - 24 )
    goto LABEL_27;
  v8 = 0;
  if ( v3 >= 8u )
    v8 = v3 - 8;
  if ( (unsigned __int64)v8 + 72 > v5 )
    goto LABEL_27;
  if ( (unsigned int)Feature_859539769__private_IsEnabledDeviceUsage() )
  {
    LOBYTE(v9) = *(_DWORD *)(a1 + 12);
    if ( (v9 & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 16);
      if ( v10 != -1 && (v10 < 0 || ((((v10 >> 63) & 0x1FF) + v10) & 0x1FF) != ((v10 >> 63) & 0x1FF)) )
        goto LABEL_27;
    }
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 12);
  }
  if ( (v9 & 1) != 0 || !*(_WORD *)(a1 + 28) )
  {
    v11 = (_DWORD *)(a1 + *(unsigned int *)(a1 + 24));
    if ( v11 == a2
      && RtlCompareMemory((const void *)(a1 + *(unsigned int *)(a1 + 24)), "EFSSTRFT", 8uLL) == 8
      && v11[2] == 1
      && !v11[4]
      && !v11[5] )
    {
      return 0LL;
    }
  }
LABEL_27:
  EfspTraceLogAssert();
  return 3221227787LL;
}

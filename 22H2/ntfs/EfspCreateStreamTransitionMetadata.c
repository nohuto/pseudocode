/*
 * XREFs of EfspCreateStreamTransitionMetadata @ 0x1C02894B8
 * Callers:
 *     EfsResetStreamTransition @ 0x1C005F790 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C0284430 (EfsSetStreamTransition.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C028704C (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 * Callees:
 *     memmove @ 0x1C0034580 (memmove.c)
 */

__int64 __fastcall EfspCreateStreamTransitionMetadata(
        _UNICODE_STRING *a1,
        int a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  _UNICODE_STRING *v9; // rsi
  unsigned int v10; // edi
  int v11; // ebp
  unsigned int v12; // r14d
  _OWORD *PoolWithTag; // rax
  _OWORD *v14; // rdi
  char *v15; // rdx
  _UNICODE_STRING v17[3]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  v9 = a1;
  LOWORD(v10) = 0;
  v17[0] = 0LL;
  if ( !a1 )
  {
    RtlInitUnicodeString(v17, &word_1C0068A2C);
    v9 = v17;
  }
  if ( v9->Length <= 8u || (v10 = ((unsigned __int16)(v9->Length - 8) + 7) & 0xFFFFFFF8, v10 <= 0xFFFF) )
  {
    v11 = (unsigned __int16)v10;
    v12 = (unsigned __int16)v10 + 72;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12, 0x6D736645u);
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      *((_DWORD *)PoolWithTag + 2) = 1;
      *(_QWORD *)PoolWithTag = 0x4E41525453534645LL;
      *((_WORD *)PoolWithTag + 14) = v9->Length;
      memmove((char *)PoolWithTag + 40, v9->Buffer, v9->Length);
      *((_DWORD *)v14 + 6) = v11 + 48;
      v15 = (char *)v14 + (unsigned int)(v11 + 48);
      *((_QWORD *)v15 + 2) = 0LL;
      *((_DWORD *)v15 + 3) = a2;
      *(_QWORD *)v15 = 0x5446525453534645LL;
      *((_DWORD *)v15 + 2) = 1;
      *a3 = v14;
      *a5 = v12;
      *a4 = v15;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741675;
  }
  return v5;
}

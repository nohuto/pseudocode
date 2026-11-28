/*
 * XREFs of RssQueryPortProcessorInfo @ 0x1C0235E04
 * Callers:
 *     RssUpdateActiveProcessorCount @ 0x1C0236734 (RssUpdateActiveProcessorCount.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C023678C (RssUpdateAdapterProcessorInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall RssQueryPortProcessorInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // r14d
  unsigned int v6; // ebp
  unsigned int v7; // edi
  __int64 result; // rax
  PVOID PoolWithTag; // rax
  void *v10; // rbx
  unsigned int v11; // edi
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp+10h] BYREF

  *a3 = 0LL;
  v4 = (_DWORD)a2 != 0 ? 0xFA010102 : 0;
  v6 = a2;
  LODWORD(NumberOfBytes) = 0;
  v7 = (_DWORD)a2 != 0 ? 0xFFFFFFF9 : 0;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, SIZE_T *))(RssControl + 8))(
             a1,
             a2,
             v7 + 14,
             v4,
             0LL,
             &NumberOfBytes);
  if ( (_DWORD)result == -1073741789 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x67737352u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, (unsigned int)NumberOfBytes);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, void *, SIZE_T *))(RssControl + 8))(
                 a1,
                 v6,
                 v7 + 14,
                 v4,
                 v10,
                 &NumberOfBytes);
      v11 = result;
      if ( (int)result >= 0 )
      {
        *a3 = v10;
      }
      else
      {
        ExFreePoolWithTag(v10, 0x67737352u);
        return v11;
      }
    }
    else
    {
      return 3221225495LL;
    }
  }
  return result;
}

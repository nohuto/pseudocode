/*
 * XREFs of ?InitializeCpuQuery@Cpu@@QAEJXZ @ 0x1027A6CE
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?TmQueryPcwCounter@Cpu@@QAEJPAPAU_COUNTER_BUFFER@@0PAX@Z @ 0x1027A852 (-TmQueryPcwCounter@Cpu@@QAEJPAPAU_COUNTER_BUFFER@@0PAX@Z.c)
 */

int __thiscall Cpu::InitializeCpuQuery(Cpu *this)
{
  _DWORD *v2; // esi
  int result; // eax
  struct _COUNTER_BUFFER **v4; // edi
  void **v5; // esi
  struct _COUNTER_BUFFER **v6; // ebx
  struct _COUNTER_BUFFER *v7; // esi
  void *v8; // edx
  void *v9; // edx
  Cpu *v10; // ecx
  struct _COUNTER_BUFFER *v11; // eax
  _UNICODE_STRING DestinationString; // [esp+Ch] [ebp-1Ch] BYREF
  _UNICODE_STRING v13; // [esp+14h] [ebp-14h] BYREF
  void **v14; // [esp+1Ch] [ebp-Ch]
  int v15; // [esp+20h] [ebp-8h] BYREF
  struct _COUNTER_BUFFER **v16; // [esp+24h] [ebp-4h]

  v15 = 0;
  v2 = (_DWORD *)((char *)this + 4);
  v14 = (void **)((char *)this + 4);
  result = (unsigned int)&_ImageBase | PcwCreateQuery((char *)this + 4, 0);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Processor Information");
    RtlInitUnicodeString(&v13, L"*");
    result = (unsigned int)&_ImageBase | PcwAddQueryItem(&v15, *v2, 1, &DestinationString, &v13, -1, 201392128, 0, 0);
    if ( result >= 0 )
    {
      v4 = (struct _COUNTER_BUFFER **)((char *)this + 8);
      v5 = (void **)*((_DWORD *)this + 2);
      v16 = (struct _COUNTER_BUFFER **)((char *)this + 8);
      if ( v5 )
      {
        if ( *v5 )
          operator delete[](*v5);
        operator delete(v5);
      }
      v6 = (struct _COUNTER_BUFFER **)((char *)this + 12);
      v7 = *v6;
      if ( *v6 )
      {
        if ( *(_DWORD *)v7 )
          operator delete[](*(void **)v7);
        operator delete(v7);
      }
      v8 = operator new(0x18u);
      if ( v8 )
      {
        memset(v8, 0, 0x18u);
        v4 = v16;
      }
      else
      {
        v8 = 0;
      }
      *v4 = (struct _COUNTER_BUFFER *)v8;
      v9 = operator new(0x18u);
      v10 = (Cpu *)std::nothrow;
      if ( v9 )
      {
        memset(v9, 0, 0x18u);
        v10 = 0;
        v4 = v16;
      }
      else
      {
        v9 = 0;
      }
      v11 = *v4;
      *v6 = (struct _COUNTER_BUFFER *)v9;
      if ( v11 && v9 )
      {
        *(_DWORD *)v11 = 0;
        *(_DWORD *)*v6 = 0;
        return Cpu::TmQueryPcwCounter(v10, v4, v6, *v14);
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return result;
}

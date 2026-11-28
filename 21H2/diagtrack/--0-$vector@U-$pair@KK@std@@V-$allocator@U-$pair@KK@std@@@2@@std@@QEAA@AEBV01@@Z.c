/*
 * XREFs of ??0?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180123BF0
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x180267E0C (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?allocate@?$allocator@U?$pair@KK@std@@@std@@QEAAPEAU?$pair@KK@2@_K@Z @ 0x180041020 (-allocate@-$allocator@U-$pair@KK@std@@@std@@QEAAPEAU-$pair@KK@2@_K@Z.c)
 */

__int64 *__fastcall std::vector<std::pair<unsigned long,unsigned long>>::vector<std::pair<unsigned long,unsigned long>>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rbp
  unsigned __int64 v6; // rbp
  __int64 v7; // rax
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r8

  v2 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v5 = a2[1];
  if ( *a2 != v5 )
  {
    v6 = (v5 - *a2) >> 3;
    v7 = std::allocator<std::pair<unsigned long,unsigned long>>::allocate((__int64)a1, v6);
    *a1 = v7;
    v8 = (_QWORD *)v7;
    a1[1] = v7;
    a1[2] = v7 + 8 * v6;
    v9 = (_QWORD *)*a2;
    v10 = (unsigned __int64)(a2[1] - *a2 + 7LL) >> 3;
    if ( *a2 > a2[1] )
      v10 = 0LL;
    if ( v10 )
    {
      do
      {
        ++v2;
        *v8++ = *v9++;
      }
      while ( v2 != v10 );
    }
    a1[1] = (__int64)v8;
  }
  return a1;
}

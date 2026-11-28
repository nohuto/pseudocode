/*
 * XREFs of sub_180041CD8 @ 0x180041CD8
 * Callers:
 *     sub_18005C550 @ 0x18005C550 (sub_18005C550.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 * Callees:
 *     sub_180041E3C @ 0x180041E3C (sub_180041E3C.c)
 *     sub_18008948C @ 0x18008948C (sub_18008948C.c)
 */

__int64 __fastcall sub_180041CD8(char a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdi
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v6; // rsi
  __int64 i; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  signed __int64 v11; // rcx
  signed __int64 v12; // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v1 = qword_180701A78;
  v3 = 0LL;
  if ( qword_180701A78 )
  {
    if ( !*(_QWORD *)(qword_180701A78 + 8) )
    {
      v9 = *(_QWORD *)qword_180701A78;
      v13 = 0LL;
      if ( (int)sub_180041E3C(v9, &v13) >= 0 && !*(_QWORD *)(v1 + 8) )
        *(_QWORD *)(v1 + 8) = v13;
    }
    v4 = (*(_QWORD *)(v1 + 8) + 32LL) & -(__int64)(*(_QWORD *)(v1 + 8) != 0LL);
    if ( v4 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = CurrentThreadId % 0xAuLL;
      for ( i = *(_QWORD *)(v4 + 8 * v6 + 8); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v3 = i + 16;
          goto LABEL_9;
        }
      }
      if ( a1 && (v10 = sub_18008948C(0, 0x38uLL), (v11 = v10) != 0) )
      {
        v3 = v10 + 16;
        *(_DWORD *)v10 = CurrentThreadId;
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_WORD *)(v10 + 16) = 40;
        *(_DWORD *)(v10 + 20) = 0;
        *(_QWORD *)(v10 + 24) = 0LL;
        *(_DWORD *)(v10 + 32) = 0;
        *(_QWORD *)(v10 + 40) = 0LL;
        *(_DWORD *)(v10 + 48) = 0;
        _m_prefetchw((const void *)(v4 + 8 * v6 + 8));
        do
        {
          v12 = *(_QWORD *)(v4 + 8 * v6 + 8);
          *(_QWORD *)(v11 + 8) = v12;
        }
        while ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8 * v6 + 8), v11, v12) );
      }
      else
      {
        v3 = 0LL;
      }
LABEL_9:
      if ( v3 && !*(_QWORD *)(v3 + 8) )
        *(_QWORD *)(v3 + 8) = v4 + 4;
    }
  }
  return v3;
}

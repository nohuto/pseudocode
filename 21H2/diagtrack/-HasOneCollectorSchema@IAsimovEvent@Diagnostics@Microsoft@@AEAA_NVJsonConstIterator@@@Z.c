/*
 * XREFs of ?HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z @ 0x1800FD340
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C60 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::HasOneCollectorSchema(__int64 a1, __int64 a2)
{
  __int64 *v2; // r8
  __int64 v3; // r9
  unsigned int v4; // r10d
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rax
  unsigned int i; // edx
  __int64 v9; // rax
  char *v10; // rdi
  unsigned __int16 v11; // bx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)(a1 + 8);
  if ( *(_QWORD *)a2 != a1 + 8 )
    __int2c();
  v3 = *(unsigned int *)(a2 + 8);
  v4 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    v5 = *v2;
    if ( *(_BYTE *)(*v2 + 4 * v3 + 7) >= 0xFEu )
    {
      v6 = *(_DWORD *)(v5 + 4 * v3 + 8);
      v7 = (unsigned int)v3 + ((2 * (*(_DWORD *)(v5 + 4 * v3 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v7 != v6 )
      {
        for ( i = *(_DWORD *)(v5 + 4 * v7); ; i = *(_DWORD *)(v5 + 4LL * i) )
        {
          if ( *(_BYTE *)(v5 + 4LL * i + 7) != 0xFD )
          {
            v9 = *(_DWORD *)(v5 + 4LL * i + 4) & 0xFFFFFFLL;
            v3 = v5 + 12 + 4LL * i;
            if ( v9 == 3 )
            {
              v10 = (char *)L"ver" - v3;
              while ( 1 )
              {
                v11 = *(_WORD *)&v10[v3];
                if ( *(_WORD *)v3 < v11 || *(_WORD *)v3 > v11 )
                  break;
                if ( v9 == 1 )
                {
                  v4 = i;
                  goto LABEL_17;
                }
                --v9;
                v3 += 2LL;
              }
            }
          }
          if ( i == v6 )
            break;
        }
      }
    }
  }
LABEL_17:
  if ( !v4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)v3);
    __debugbreak();
  }
  return (unsigned __int16)(*(_WORD *)(*v2
                                     + 4LL * v4
                                     + 4 * ((2 * (*(_DWORD *)(*v2 + 4LL * v4 + 4) & 0xFFFFFFuLL) + 15) >> 2))
                          - 51) <= 1u;
}

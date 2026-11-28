/*
 * XREFs of sub_18005C550 @ 0x18005C550
 * Callers:
 *     sub_18005C4C0 @ 0x18005C4C0 (sub_18005C4C0.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 * Callees:
 *     sub_180041CD8 @ 0x180041CD8 (sub_180041CD8.c)
 *     sub_18008948C @ 0x18008948C (sub_18008948C.c)
 *     sub_1801DF8BC @ 0x1801DF8BC (sub_1801DF8BC.c)
 */

int __fastcall sub_18005C550(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  _WORD *v4; // rcx
  int v5; // edi
  _WORD *v6; // r8
  _DWORD *v7; // rdx
  _DWORD *v8; // rcx
  unsigned __int16 v9; // dx

  LODWORD(v2) = GetCurrentThreadId();
  if ( dword_180701AD4 != (_DWORD)v2 )
  {
    if ( _InterlockedIncrement(&dword_180702C88) < 4 )
    {
      dword_180701AD4 = v2;
      v2 = sub_180041CD8(0);
      v3 = v2;
      if ( v2 )
      {
        v4 = *(_WORD **)(v2 + 24);
        v5 = *(_DWORD *)(v2 + 16);
        if ( v4 )
          goto LABEL_14;
        if ( v5 )
        {
          v2 = sub_18008948C(8u, 0x190uLL);
          *(_QWORD *)(v3 + 24) = v2;
          v4 = (_WORD *)v2;
          if ( v2 )
          {
            v2 += 400LL;
            *(_DWORD *)(v3 + 32) = 5;
            if ( v4 != (_WORD *)v2 )
            {
              do
              {
                *v4 = 80;
                v4 += 40;
              }
              while ( v4 != (_WORD *)v2 );
              v4 = *(_WORD **)(v3 + 24);
            }
            if ( v4 )
            {
LABEL_14:
              v6 = v4;
              if ( !v5 || (v7 = &v4[40 * *(unsigned __int16 *)(v3 + 32)], v4 == (_WORD *)v7) )
              {
LABEL_21:
                v9 = ((unsigned int)*(unsigned __int16 *)(v3 + 34) + 1) % *(unsigned __int16 *)(v3 + 32);
                *(_WORD *)(v3 + 34) = v9;
                LODWORD(v2) = sub_1801DF8BC(
                                &v6[40 * v9],
                                a1,
                                (unsigned int)_InterlockedIncrement(*(volatile signed __int32 **)(v3 + 8)));
              }
              else
              {
                v8 = v4 + 4;
                while ( 1 )
                {
                  if ( *(v8 - 1) > *(_DWORD *)(v3 + 16) )
                  {
                    LODWORD(v2) = *(_DWORD *)(a1 + 4);
                    if ( *v8 == (_DWORD)v2 )
                      break;
                  }
                  v8 += 20;
                  if ( v8 - 2 == v7 )
                  {
                    v6 = *(_WORD **)(v3 + 24);
                    goto LABEL_21;
                  }
                }
              }
            }
          }
        }
      }
      dword_180701AD4 = 0;
    }
    _InterlockedDecrement(&dword_180702C88);
  }
  return v2;
}

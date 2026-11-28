/*
 * XREFs of sub_1801DC738 @ 0x1801DC738
 * Callers:
 *     sub_1804C6DA8 @ 0x1804C6DA8 (sub_1804C6DA8.c)
 * Callees:
 *     sub_1800259F8 @ 0x1800259F8 (sub_1800259F8.c)
 *     sub_1801DC84C @ 0x1801DC84C (sub_1801DC84C.c)
 */

int __fastcall sub_1801DC738(__int64 a1, const WCHAR *a2)
{
  HGLOBAL v4; // rax
  int v5; // edi
  unsigned __int64 v6; // rdx
  unsigned int v7; // r9d
  __int64 v8; // r8

  LODWORD(v4) = sub_1801DC84C();
  if ( !(_DWORD)v4 )
  {
    if ( !*(_QWORD *)a1 )
    {
      v4 = GlobalAlloc(0x40u, 0x410uLL);
      *(_QWORD *)a1 = v4;
      if ( !v4 )
        return (int)v4;
      *(_DWORD *)(a1 + 8) = 1040;
      *(_DWORD *)(a1 + 12) = 1;
    }
    LODWORD(v4) = lstrlenW(a2);
    v5 = (_DWORD)v4 + 1;
    v6 = 2LL * (unsigned int)((_DWORD)v4 + 1);
    if ( v6 < 0x410 )
    {
      v7 = *(_DWORD *)(a1 + 12);
      v8 = *(unsigned int *)(a1 + 8);
      if ( v6 <= v8 - 2 * (unsigned __int64)v7 )
      {
LABEL_9:
        sub_1800259F8(
          (_WORD *)(*(_QWORD *)a1 + 2LL * (v7 - 1)),
          ((unsigned __int64)(unsigned int)v8 >> 1) - (v7 - 1),
          (__int64)a2);
        *(_DWORD *)(a1 + 12) += v5;
        v4 = *(HGLOBAL *)a1;
        *(_WORD *)(*(_QWORD *)a1 + 2LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1)) = 0;
        return (int)v4;
      }
      v4 = GlobalReAlloc(*(HGLOBAL *)a1, v8 + 1040, 0x42u);
      if ( v4 )
      {
        *(_DWORD *)(a1 + 8) += 1040;
        LODWORD(v8) = *(_DWORD *)(a1 + 8);
        v7 = *(_DWORD *)(a1 + 12);
        *(_QWORD *)a1 = v4;
        goto LABEL_9;
      }
    }
  }
  return (int)v4;
}

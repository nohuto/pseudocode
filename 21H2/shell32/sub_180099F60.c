/*
 * XREFs of sub_180099F60 @ 0x180099F60
 * Callers:
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     sub_1802A0FCC @ 0x1802A0FCC (sub_1802A0FCC.c)
 * Callees:
 *     sub_1800995E8 @ 0x1800995E8 (sub_1800995E8.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_180099F60(__int64 a1, int a2, int a3, int a4, int a5, int a6, _WORD *Src)
{
  unsigned int v7; // edi
  _WORD *v9; // rcx
  unsigned int v12; // ebp
  unsigned int v13; // r14d
  __int64 v14; // rax
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  _DWORD *v17; // rax
  _DWORD *v18; // rbp
  int v19; // ebx

  v7 = 0;
  v9 = Src;
  v12 = 0;
  if ( Src )
  {
    v12 = 2;
    do
    {
      if ( !*v9 )
        break;
      v12 += (unsigned __int16)*v9;
      v9 = (_WORD *)((char *)v9 + (unsigned __int16)*v9);
    }
    while ( v9 );
  }
  v13 = v12 + 48;
  if ( v12 < 0xFFFFFFD0 )
  {
    v14 = SHCORE_182(0LL, v13, *(unsigned int *)(a1 + 8));
    *(_QWORD *)a1 = v14;
    if ( v14 )
    {
      v15 = (_DWORD *)SHCORE_183(v14, *(unsigned int *)(a1 + 8), 1LL);
      v16 = v15;
      if ( !v15 )
        goto LABEL_14;
      v15[1] = v13;
      v15[2] = 48;
      *v15 = -558899537;
      v15[3] = a2;
      v15[4] = a3;
      v15[5] = *(_DWORD *)(a1 + 12);
      v15[7] = a5;
      v15[8] = a6;
      v15[6] = a4;
      v15[9] = 0;
      v15[10] = *(_DWORD *)(a1 + 8);
      v15[11] = GetCurrentThreadId();
      if ( Src )
      {
        v16[9] = 48;
        memcpy(v16 + 12, Src, v12);
      }
      SHCORE_186(v16);
      v17 = (_DWORD *)SHCORE_183(*(_QWORD *)a1, *(unsigned int *)(a1 + 8), 0LL);
      v18 = v17;
      if ( !v17 )
        return 1;
      v19 = sub_1800995E8(v17);
      SHCORE_186(v18);
      if ( v19 )
      {
        return 1;
      }
      else
      {
LABEL_14:
        SHCORE_187(*(_QWORD *)a1, *(unsigned int *)(a1 + 8));
        *(_QWORD *)a1 = 0LL;
      }
    }
  }
  return v7;
}

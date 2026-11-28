/*
 * XREFs of sub_1800F7E60 @ 0x1800F7E60
 * Callers:
 *     sub_1800F7CF4 @ 0x1800F7CF4 (sub_1800F7CF4.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 */

bool __fastcall sub_1800F7E60(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        int a4,
        char *psz2,
        __int64 a6,
        _BYTE *a7,
        _BYTE *a8)
{
  PCWSTR v11; // rcx
  bool v12; // bl
  int *v13; // rax
  int v14; // r15d
  int i; // esi
  __int64 v17; // rax
  __int64 v18; // rdi
  PWSTR v19; // r14
  __int64 v20; // [rsp+20h] [rbp-38h]
  PCWSTR psz2a; // [rsp+80h] [rbp+28h]

  v11 = (PCWSTR)a2;
  v12 = 0;
  psz2a = (PCWSTR)a2;
  *(_WORD *)psz2 = 0;
  v13 = *(int **)(a1 + 8LL * a2 + 184);
  if ( v13 )
  {
    v14 = *v13;
    for ( i = 0; i < v14; ++i )
    {
      if ( v12 )
        return v12;
      v17 = sub_180040E20(*(_QWORD *)(a1 + 8LL * (_QWORD)v11 + 184), i);
      v18 = v17;
      if ( v17 )
      {
        if ( StrCmpIW(*(PCWSTR *)(v17 + 8), a3) )
        {
          v19 = StrChrW_0(a3, 0x2Cu);
          if ( v19 && (*v19 = 0, !StrCmpIW(*(PCWSTR *)(v18 + 8), a3)) )
          {
            v12 = 1;
          }
          else
          {
            LODWORD(v20) = a4;
            sub_180093F10(psz2, 260LL, (const char *)L"%s,@i%d", a3, v20);
            v12 = StrCmpIW(*(PCWSTR *)(v18 + 8), (PCWSTR)psz2) == 0;
          }
          if ( v19 )
            *v19 = 44;
          if ( !v12 )
            goto LABEL_13;
        }
        else
        {
          v12 = 1;
        }
        sub_180092E30(psz2, 260LL, *(_QWORD *)v18);
        *a7 = *(_BYTE *)(v18 + 16);
        *a8 = *(_BYTE *)(v18 + 17);
      }
LABEL_13:
      v11 = psz2a;
    }
  }
  return v12;
}

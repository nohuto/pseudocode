/*
 * XREFs of sub_1803D6CE0 @ 0x1803D6CE0
 * Callers:
 *     sub_1803D6EB0 @ 0x1803D6EB0 (sub_1803D6EB0.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HLOCAL __fastcall sub_1803D6CE0(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  _WORD *v15; // rdx
  const wchar_t *v16; // r9
  _WORD *v17; // rax
  _WORD *v18; // rcx
  HLOCAL hMem[2]; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL v21[2]; // [rsp+40h] [rbp-20h] BYREF

  *(_OWORD *)hMem = 0LL;
  *(_OWORD *)v21 = 0LL;
  LODWORD(hMem[1]) = lstrlenW(a2);
  v8 = lstrlenW(a3);
  v10 = LODWORD(hMem[1]);
  LODWORD(v21[1]) = v8;
  if ( a4 )
  {
    if ( SLODWORD(hMem[1]) > 2 && (v9 = LODWORD(hMem[1]) - 2, a2[v9] == 47) && (v9 = LODWORD(hMem[1]) - 1, a2[v9] == 47) )
    {
      v10 = (unsigned int)(LODWORD(hMem[1]) - 2);
      LODWORD(hMem[1]) -= 2;
      LODWORD(v21[1]) = v8 + 2;
    }
    else
    {
      a4 = 0;
    }
  }
  if ( (int)sub_180055704(v9, v10, (int)a2, (int)v10, 1LL, (__int64 *)hMem) >= 0
    && (int)sub_180055704(v12, v11, 0, SLODWORD(v21[1]), 1LL, (__int64 *)v21) >= 0 )
  {
    v13 = LODWORD(v21[1]) + 1;
    if ( !a4 )
    {
      v18 = v21[0];
      goto LABEL_23;
    }
    v14 = v13;
    if ( (unsigned __int64)(v13 - 1LL) > 0x7FFFFFFE )
    {
      if ( LODWORD(v21[1]) == -1 )
      {
LABEL_21:
        v13 = LODWORD(v21[1]) - 1;
        v18 = (char *)v21[0] + 4;
LABEL_23:
        sub_180092E30(v18, v13, (__int64)a3);
        return (HLOCAL)sub_180043CB0(*(_QWORD *)(a1 + 48), 0x7FFFFFFF, hMem);
      }
      v17 = v21[0];
    }
    else
    {
      v15 = v21[0];
      v16 = L"//";
      do
      {
        if ( !(2147483646LL - v13 + v14) )
          break;
        if ( !*v16 )
          break;
        *v15++ = *v16++;
        --v14;
      }
      while ( v14 );
      v17 = v15 - 1;
      if ( v14 )
        v17 = v15;
    }
    *v17 = 0;
    goto LABEL_21;
  }
  LocalFree(hMem[0]);
  return LocalFree(v21[0]);
}

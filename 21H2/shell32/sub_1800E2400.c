/*
 * XREFs of sub_1800E2400 @ 0x1800E2400
 * Callers:
 *     sub_1800E1A58 @ 0x1800E1A58 (sub_1800E1A58.c)
 *     sub_1800E228C @ 0x1800E228C (sub_1800E228C.c)
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 *     sub_1803CFDA0 @ 0x1803CFDA0 (sub_1803CFDA0.c)
 *     sub_1803D11F0 @ 0x1803D11F0 (sub_1803D11F0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E2400(__int64 a1, __int64 a2, char *a3, int a4, int a5)
{
  __int64 v6; // rbp
  int *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int16 v12; // ax
  char *v13; // rax
  WCHAR *v15; // r8
  WCHAR Buffer[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = a4;
  if ( (*(_BYTE *)(a1 + 1252) & 0x20) != 0 && (_DWORD)a2 == *(_DWORD *)(a1 + 1244) - *(_DWORD *)(a1 + 1240) )
  {
    v15 = L"? %s";
    if ( a5 )
    {
      LoadStringW(hInstance, 0x3341u, Buffer, 260);
      v15 = Buffer;
    }
    sub_180093F10(a3, v6, (const char *)v15, *(_QWORD *)(a1 + 1152));
    return 1LL;
  }
  v8 = *(int **)(a1 + 1216);
  if ( v8 || (v8 = *(int **)(a1 + 1208)) != 0LL )
  {
    a2 = (int)a2;
  }
  else
  {
    v8 = *(int **)(a1 + 1224);
    if ( !v8 )
      goto LABEL_23;
    a2 = (int)a2 + *(_DWORD *)(a1 + 1240);
  }
  v9 = sub_180049680(v8, a2);
  if ( !v9 )
  {
LABEL_23:
    if ( (int)v6 < 1 )
      return 1LL;
    goto LABEL_24;
  }
  v10 = v6;
  if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
  {
    if ( !(_DWORD)v6 )
      return 1LL;
LABEL_24:
    *(_WORD *)a3 = 0;
    return 1LL;
  }
  v11 = *(_QWORD *)(v9 + 16) - (_QWORD)a3;
  do
  {
    if ( !(2147483646 - v6 + v10) )
      break;
    v12 = *(_WORD *)&a3[v11];
    if ( !v12 )
      break;
    *(_WORD *)a3 = v12;
    a3 += 2;
    --v10;
  }
  while ( v10 );
  v13 = a3 - 2;
  if ( v10 )
    v13 = a3;
  *(_WORD *)v13 = 0;
  return 1LL;
}

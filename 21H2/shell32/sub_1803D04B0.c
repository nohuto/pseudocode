/*
 * XREFs of sub_1803D04B0 @ 0x1803D04B0
 * Callers:
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1803D0360 @ 0x1803D0360 (sub_1803D0360.c)
 *     sub_1803D118C @ 0x1803D118C (sub_1803D118C.c)
 */

__int64 __fastcall sub_1803D04B0(__int64 a1, int a2)
{
  _DWORD *v2; // rax
  _DWORD *v5; // rax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rsi

  v2 = *(_DWORD **)(a1 + 1200);
  if ( !v2 )
    return 0LL;
  if ( !*v2 )
    return 0LL;
  v5 = *(_DWORD **)(a1 + 1224);
  if ( !v5 || !*v5 || *(_DWORD *)(a1 + 1240) == -1 || !(unsigned int)sub_1803D118C() )
    return 0LL;
  v6 = *(_DWORD *)(a1 + 1248);
  if ( v6 == -1 )
  {
    v6 = *(_DWORD *)(a1 + 1244);
    *(_DWORD *)(a1 + 1248) = v6;
  }
  do
  {
    if ( ++v6 > *(_DWORD *)(a1 + 1244) )
      v6 = *(_DWORD *)(a1 + 1240);
    v7 = sub_180049680(*(int **)(a1 + 1224), v6);
    v8 = v7;
    if ( v7
      && (*(int *)(v7 + 8) < 4 || StrCmpNICW((LPCWSTR)(*(_QWORD *)(v7 + 16) + 2LL * *(int *)(v7 + 8) - 8), L"www.", 4))
      && ((*(_BYTE *)(a1 + 1252) & 0x20) == 0 || v6 != *(_DWORD *)(a1 + 1244)) )
    {
      sub_1803D0360(a1, v8, a2);
      *(_DWORD *)(a1 + 1248) = v6;
    }
  }
  while ( v6 != *(_DWORD *)(a1 + 1248) );
  return 1LL;
}

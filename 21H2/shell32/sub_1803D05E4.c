/*
 * XREFs of sub_1803D05E4 @ 0x1803D05E4
 * Callers:
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1803D0360 @ 0x1803D0360 (sub_1803D0360.c)
 *     sub_1803D118C @ 0x1803D118C (sub_1803D118C.c)
 */

__int64 __fastcall sub_1803D05E4(__int64 a1)
{
  _DWORD *v1; // rax
  _DWORD *v3; // rax
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rsi

  v1 = *(_DWORD **)(a1 + 1200);
  if ( !v1 )
    return 0LL;
  if ( !*v1 )
    return 0LL;
  v3 = *(_DWORD **)(a1 + 1224);
  if ( !v3 || !*v3 || *(_DWORD *)(a1 + 1240) == -1 || !(unsigned int)sub_1803D118C() )
    return 0LL;
  v4 = *(_DWORD *)(a1 + 1248);
  if ( v4 == -1 )
  {
    v4 = *(_DWORD *)(a1 + 1240);
    *(_DWORD *)(a1 + 1248) = v4;
  }
  do
  {
    if ( --v4 < *(_DWORD *)(a1 + 1240) )
      v4 = *(_DWORD *)(a1 + 1244);
    v5 = sub_180049680(*(int **)(a1 + 1224), v4);
    v6 = v5;
    if ( v5
      && (*(int *)(v5 + 8) < 4 || StrCmpNICW((LPCWSTR)(*(_QWORD *)(v5 + 16) + 2LL * *(int *)(v5 + 8) - 8), L"www.", 4))
      && ((*(_BYTE *)(a1 + 1252) & 0x20) == 0 || v4 != *(_DWORD *)(a1 + 1244)) )
    {
      sub_1803D0360(a1, v6, 0);
      *(_DWORD *)(a1 + 1248) = v4;
    }
  }
  while ( v4 != *(_DWORD *)(a1 + 1248) );
  return 1LL;
}

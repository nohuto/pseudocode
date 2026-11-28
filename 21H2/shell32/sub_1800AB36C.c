/*
 * XREFs of sub_1800AB36C @ 0x1800AB36C
 * Callers:
 *     sub_1800AA768 @ 0x1800AA768 (sub_1800AA768.c)
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800AB36C(__int64 a1, int a2)
{
  int v2; // eax
  int v3; // r9d

  v2 = 0;
  if ( a2 < 0 )
  {
    v3 = (unsigned __int16)a2;
    if ( (a2 & 0x1FFF0000) != 0x70000 )
      v3 = a2;
    *(_DWORD *)(a1 + 168) = v3;
    LOBYTE(v2) = v3 != 0;
  }
  else
  {
    *(_DWORD *)(a1 + 168) = 0;
  }
  *(_DWORD *)(a1 + 208) = v2;
  return v2;
}

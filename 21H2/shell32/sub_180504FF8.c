/*
 * XREFs of sub_180504FF8 @ 0x180504FF8
 * Callers:
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18013514C @ 0x18013514C (sub_18013514C.c)
 *     sub_180500ACC @ 0x180500ACC (sub_180500ACC.c)
 *     sub_180505530 @ 0x180505530 (sub_180505530.c)
 */

__int64 __fastcall sub_180504FF8(__int64 a1, int a2, unsigned int a3, unsigned int a4, const WCHAR *a5, char a6)
{
  char v10; // di
  unsigned int v11; // ebx
  __int64 v12; // rsi

  v10 = 0;
  v11 = a2;
  while ( 1 )
  {
    if ( (int)++v11 >= (int)sub_18013514C((unsigned int **)a1) )
    {
      if ( a2 < 0 )
        return (unsigned int)-1;
      v11 = 0;
    }
    v12 = sub_180049680(*(int **)a1, (int)v11);
    if ( sub_180500ACC(v12, a4, a5, *(_DWORD *)(a1 + 320), a6) )
    {
      if ( !a3 || *(_QWORD *)(v12 + 1480) && a3 == *(_DWORD *)(v12 + 1492) )
      {
        v10 = 1;
      }
      else if ( !(unsigned __int8)sub_180505530(a1, a3, a4, a5) )
      {
        v10 = 1;
      }
    }
    if ( v11 == a2 )
      break;
    if ( v10 )
      return v11;
  }
  if ( v10 )
    return v11;
  return (unsigned int)-1;
}

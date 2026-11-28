/*
 * XREFs of sub_1803EEC10 @ 0x1803EEC10
 * Callers:
 *     sub_18015B450 @ 0x18015B450 (sub_18015B450.c)
 *     sub_1803EE860 @ 0x1803EE860 (sub_1803EE860.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803EEC10(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v7; // rcx

  result = 2147500037LL;
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    result = 1LL;
    if ( a2 > 1 )
    {
      *a5 = 0;
      a5[1] = 0;
    }
    else
    {
      *a5 = *(_DWORD *)(a1 + 168) + *(_DWORD *)(a1 + 176) + *(_DWORD *)(v7 + 8);
      a5[1] = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 12LL) + *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 180);
      return 0LL;
    }
  }
  return result;
}

/*
 * XREFs of sub_180576AE8 @ 0x180576AE8
 * Callers:
 *     sub_1805768BC @ 0x1805768BC (sub_1805768BC.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

__int64 __fastcall sub_180576AE8(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rbx

  v4 = sub_180049F60(128);
  v5 = 0;
  *(_QWORD *)(a1 + 88) = v4;
  if ( v4 )
  {
    *(_QWORD *)(a1 + 112) = a2;
    v6 = *(_QWORD *)(a2 + 240);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    *(_QWORD *)(a1 + 96) = v6;
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}

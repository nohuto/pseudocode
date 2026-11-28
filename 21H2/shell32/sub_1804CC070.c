/*
 * XREFs of sub_1804CC070 @ 0x1804CC070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804CC224 @ 0x1804CC224 (sub_1804CC224.c)
 */

__int64 __fastcall sub_1804CC070(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  __int64 v5; // rcx

  v3 = 0;
  v4 = a2 - 1;
  if ( v4 )
  {
    return v4 == 1;
  }
  else
  {
    v5 = *(_QWORD *)(a3 + 48);
    if ( v5 )
      sub_1804CC224(v5);
  }
  return v3;
}

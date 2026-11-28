/*
 * XREFs of sub_1803FD5A0 @ 0x1803FD5A0
 * Callers:
 *     sub_180402890 @ 0x180402890 (sub_180402890.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1804057A8 @ 0x1804057A8 (sub_1804057A8.c)
 */

__int64 __fastcall sub_1803FD5A0(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  int v3; // edi
  unsigned __int64 v4; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx

  v3 = 0;
  v4 = a3;
  if ( a3 < a1[1] )
    v4 = a1[1];
  v8 = v4 + 1;
  if ( v8 <= a1[3] || (v3 = sub_1804057A8(a1, v8), v3 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 8 * a3 + 8), (const void *)(*a1 + 8 * a3), 8 * (v9 - a3));
    a1[1] = v8;
    v10 = (_QWORD *)(*a1 + 8 * a3);
    if ( v10 )
    {
      *v10 = 0LL;
      if ( v10 != a2 )
      {
        *v10 = *a2;
        *a2 = 0LL;
      }
    }
  }
  return (unsigned int)v3;
}

/*
 * XREFs of sub_1804BB910 @ 0x1804BB910
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C70F0 @ 0x1800C70F0 (sub_1800C70F0.c)
 *     sub_1804BBE88 @ 0x1804BBE88 (sub_1804BBE88.c)
 */

__int64 __fastcall sub_1804BB910(__int64 a1, const WCHAR *a2, __int64 a3)
{
  const WCHAR *v4; // rbx
  int v6; // edi

  v4 = a2;
  v6 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v6 = sub_1800C70F0(a1);
      if ( v6 >= 0 )
      {
        while ( *v4 )
        {
          sub_1804BBE88(a1, v4, a3);
          v4 += lstrlenW(v4) + 1;
        }
      }
    }
  }
  return (unsigned int)v6;
}

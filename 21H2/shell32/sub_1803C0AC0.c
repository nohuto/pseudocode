/*
 * XREFs of sub_1803C0AC0 @ 0x1803C0AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012D7AC @ 0x18012D7AC (sub_18012D7AC.c)
 *     sub_18012D960 @ 0x18012D960 (sub_18012D960.c)
 *     sub_1801E13A0 @ 0x1801E13A0 (sub_1801E13A0.c)
 *     sub_18037FC74 @ 0x18037FC74 (sub_18037FC74.c)
 */

__int64 __fastcall sub_1803C0AC0(__int64 a1, IUnknown *a2)
{
  int v3; // ebp
  __int64 v4; // rbx
  int v5; // edi
  unsigned int v6; // esi
  __int64 v7; // r8

  v3 = (int)a2;
  sub_1801E13A0(a1 - 80, a2);
  v4 = a1 - 112;
  v5 = 0;
  v6 = 0;
  if ( (unsigned int)sub_18037FC74(v4) )
  {
    while ( v5 >= 0 )
    {
      v5 = sub_18012D7AC(v4, v6++);
      if ( v6 >= (unsigned int)sub_18037FC74(v4) )
      {
        if ( v5 < 0 )
          return 0LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    sub_18012D960(v4, v3, v7);
  }
  return 0LL;
}

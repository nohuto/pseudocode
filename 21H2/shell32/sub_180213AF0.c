/*
 * XREFs of sub_180213AF0 @ 0x180213AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180211D40 @ 0x180211D40 (sub_180211D40.c)
 *     sub_180533100 @ 0x180533100 (sub_180533100.c)
 */

__int64 __fastcall sub_180213AF0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx

  if ( a3 != 1 )
    return sub_180533100(a1, a2, a3);
  v6 = 0;
  if ( GetKeyState(16) >= 0 && GetKeyState(a3 + 17) >= 0 )
    return sub_180533100(a1, a2, a3);
  LOBYTE(v6) = GetKeyState(16) < 0;
  return sub_180211D40(a1, v6 + 1);
}

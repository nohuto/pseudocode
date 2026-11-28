/*
 * XREFs of sub_180083294 @ 0x180083294
 * Callers:
 *     sub_180082FAC @ 0x180082FAC (sub_180082FAC.c)
 *     sub_18008306C @ 0x18008306C (sub_18008306C.c)
 * Callees:
 *     <none>
 */

__int64 sub_180083294()
{
  unsigned int v0; // edi
  int v1; // ebx

  v0 = 0;
  if ( qword_180702660 )
  {
    v1 = dword_180702670;
    if ( GetTickCount() - v1 <= 0x5265C00 )
      LOBYTE(v0) = (unsigned int)SHCORE_130(5LL) == dword_18070266C;
  }
  return v0;
}

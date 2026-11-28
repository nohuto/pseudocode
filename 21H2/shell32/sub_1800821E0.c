/*
 * XREFs of sub_1800821E0 @ 0x1800821E0
 * Callers:
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1800821E0(HICON *a1, int a2)
{
  __int64 v3; // rdi
  BOOL result; // eax

  if ( a2 > 0 )
  {
    v3 = (unsigned int)a2;
    do
    {
      if ( *a1 )
      {
        result = DestroyIcon(*a1);
        *a1 = 0LL;
      }
      ++a1;
      --v3;
    }
    while ( v3 );
  }
  return result;
}

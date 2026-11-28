/*
 * XREFs of ?CalculateImageOffset@@YGKPAUICONRESOURCE@@I@Z @ 0x69CF65AA
 * Callers:
 *     ?WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z @ 0x69CF6EAB (-WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CalculateImageOffset(int a1, int a2)
{
  int result; // eax
  _DWORD *v3; // ecx

  result = 16 * *(_DWORD *)(a1 + 1044) + 6;
  if ( a2 )
  {
    v3 = (_DWORD *)(a1 + 1064);
    do
    {
      result += *v3;
      v3 += 9;
      --a2;
    }
    while ( a2 );
  }
  return result;
}

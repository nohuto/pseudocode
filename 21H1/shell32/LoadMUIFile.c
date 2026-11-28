/*
 * XREFs of LoadMUIFile @ 0x69CC42B6
 * Callers:
 *     _LoadMUILibraryW@12 @ 0x69CC45F6 (_LoadMUILibraryW@12.c)
 * Callees:
 *     _LoadMUIFileV @ 0x69CC455C (_LoadMUIFileV.c)
 */

int __fastcall LoadMUIFile(int a1, int a2, int a3, int a4)
{
  if ( !a4 || !a1 )
    return 0;
  if ( a2 )
  {
    if ( a3 )
      return LoadMUIFileV(a1, L"%s\\%s\\%s.mui", a2, a3, a4);
    else
      return LoadMUIFileV(a1, L"%s\\%s.mui", a2, a4);
  }
  else if ( a3 )
  {
    return LoadMUIFileV(a1, L".\\%s\\%s.mui", a3, a4);
  }
  else
  {
    return LoadMUIFileV(a1, L".\\%s.mui", a4);
  }
}

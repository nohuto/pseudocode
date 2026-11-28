/*
 * XREFs of ?GetState@CHyperlinkPropertyControl@@UAGJKI@Z @ 0x69B0D520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHyperlinkPropertyControl::GetState(CHyperlinkPropertyControl *this, unsigned int a2, unsigned int a3)
{
  int v3; // ecx

  v3 = -2147467259;
  if ( a3 == 1 )
    return 1;
  if ( a3 == 0x40000000 )
    return 0;
  return v3;
}

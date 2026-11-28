/*
 * XREFs of ?PropCtrlToDrawTextFlags@@YGIHPAUHDC__@@@Z @ 0x698BD0F6
 * Callers:
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z @ 0x698BD0C0 (-v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z.c)
 *     ?Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z @ 0x698BF2A0 (-Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z.c)
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B0FBD0 (-v_DrawContent@CHyperlinkPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall PropCtrlToDrawTextFlags(__int16 a1, HDC a2)
{
  int v3; // eax
  int v5; // ebx
  int v6; // ecx
  int v7; // ebx
  DWORD Layout; // eax

  v3 = 0;
  if ( (a1 & 0xC0) != 0 )
  {
    if ( (a1 & 0xC0) == 0x40 )
    {
      v3 = 1;
    }
    else if ( (a1 & 0xC0) == 0x80 )
    {
      v3 = 2;
    }
  }
  v5 = 32;
  v6 = a1 & 0x30;
  if ( v6 )
  {
    if ( v6 == 16 )
    {
      v3 |= 4u;
    }
    else if ( v6 == 32 )
    {
      v3 |= 8u;
    }
  }
  if ( (a1 & 0x400) != 0 && (a1 & 0x30) == 0 )
    v5 = 8208;
  v7 = v3 | v5;
  if ( (a1 & 0x200) != 0 )
  {
    v7 |= 0x20000u;
    if ( a2 )
    {
      Layout = GetLayout(a2);
      if ( Layout != -1 && (Layout & 1) != 0 )
      {
        if ( (v7 & 3) != 0 )
        {
          if ( (v7 & 2) != 0 )
            v7 &= ~2u;
        }
        else
        {
          v7 |= 2u;
        }
        return v7 & 0xFFFDFFFF;
      }
    }
  }
  return v7;
}

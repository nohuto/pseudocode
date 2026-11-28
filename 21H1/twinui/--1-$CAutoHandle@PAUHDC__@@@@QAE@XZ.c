/*
 * XREFs of ??1?$CAutoHandle@PAUHDC__@@@@QAE@XZ @ 0x10238803
 * Callers:
 *     ?ComputeExpandedWindowSize@BadgeWindow@@UAGJHPAUCSize@Geometry@@@Z @ 0x1023AD10 (-ComputeExpandedWindowSize@BadgeWindow@@UAGJHPAUCSize@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

HDC __thiscall CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(HDC *this)
{
  HDC result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (HDC)DeleteDC(result);
  return result;
}

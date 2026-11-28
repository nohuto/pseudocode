/*
 * XREFs of ?SetPreferredAspectRatioHint@ApplicationViewOperation@@UAGJPAUtagSIZE@@@Z @ 0x101B2600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetPreferredAspectRatioHint(ApplicationViewOperation *this, struct tagSIZE *a2)
{
  LONG cx; // ecx
  LONG cy; // eax

  *((_BYTE *)this + 188) = 1;
  if ( a2 )
  {
    cx = a2->cx;
    cy = a2->cy;
  }
  else
  {
    cx = 0;
    cy = 0;
  }
  *((_DWORD *)this + 48) = cx;
  *((_DWORD *)this + 49) = cy;
  return 0;
}

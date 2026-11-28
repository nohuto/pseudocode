/*
 * XREFs of ?SetSizeConstraintOverridesPhysical@ApplicationViewOperation@@UAGJPAUtagSIZE@@0@Z @ 0x101B2690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetSizeConstraintOverridesPhysical(
        ApplicationViewOperation *this,
        struct tagSIZE *a2,
        struct tagSIZE *a3)
{
  LONG v3; // eax
  LONG cx; // esi
  LONG cy; // ecx
  LONG v6; // ecx
  int result; // eax

  v3 = 0;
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
  *((_DWORD *)this + 43) = cx;
  *((_DWORD *)this + 44) = cy;
  if ( a3 )
  {
    v3 = a3->cx;
    v6 = a3->cy;
  }
  else
  {
    v6 = 0;
  }
  *((_DWORD *)this + 45) = v3;
  result = 0;
  *((_DWORD *)this + 46) = v6;
  return result;
}

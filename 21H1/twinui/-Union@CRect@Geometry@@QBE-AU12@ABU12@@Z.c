/*
 * XREFs of ?Union@CRect@Geometry@@QBE?AU12@ABU12@@Z @ 0x1023E8C2
 * Callers:
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CD00 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePos.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Geometry::CRect::Union(int *this, _DWORD *a2, int *a3)
{
  int v3; // esi
  int v4; // edx
  int v5; // edi
  int v6; // ecx
  _DWORD *result; // eax

  v3 = this[3];
  if ( v3 <= a3[3] )
    v3 = a3[3];
  v4 = this[2];
  if ( v4 <= a3[2] )
    v4 = a3[2];
  v5 = this[1];
  if ( v5 >= a3[1] )
    v5 = a3[1];
  v6 = *this;
  if ( v6 >= *a3 )
    v6 = *a3;
  result = a2;
  a2[1] = v5;
  a2[3] = v3;
  *a2 = v6;
  a2[2] = v4;
  return result;
}

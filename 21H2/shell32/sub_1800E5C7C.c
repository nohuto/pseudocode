/*
 * XREFs of sub_1800E5C7C @ 0x1800E5C7C
 * Callers:
 *     sub_1800E5BCC @ 0x1800E5BCC (sub_1800E5BCC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1800E5C7C(_SYSTEMTIME *a1, _FILETIME *a2, char a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  switch ( a3 )
  {
    case 1:
      if ( !SystemTimeToFileTime(a1, a2) )
        return (unsigned int)sub_1800B4744();
      break;
    case 2:
      *(_SYSTEMTIME *)&a2->dwLowDateTime = *a1;
      break;
    case 3:
      return SystemTimeToVariantTime(a1, (DOUBLE *)a2) == 0 ? 0x80004005 : 0;
    default:
      return (unsigned int)-2147418113;
  }
  return v3;
}

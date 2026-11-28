/*
 * XREFs of ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z @ 0x180106250
 * Callers:
 *     _lambda_8a780bc6f2a345906dc79ce778c01ea3_::operator() @ 0x180105988 (_lambda_8a780bc6f2a345906dc79ce778c01ea3_--operator().c)
 * Callees:
 *     CompareFileTime @ 0x18006A370 (CompareFileTime.c)
 */

bool __fastcall StateFileTime::IsValidRange(FILETIME *lpFileTime1, FILETIME *lpFileTime2)
{
  char v4; // bl

  v4 = 0;
  if ( CompareFileTime(&StateFileTime::ReservedBegin, lpFileTime1)
    && CompareFileTime(lpFileTime2, &StateFileTime::ReservedEnd) )
  {
    return CompareFileTime(lpFileTime1, lpFileTime2) <= 0;
  }
  return v4;
}

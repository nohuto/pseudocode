/*
 * XREFs of ?ApplyToPropVariant@CApplyDateChange@@UAGJABUtagPROPVARIANT@@PAU2@@Z @ 0x69A200A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _InitPropVariantFromFileTimeEx@16 @ 0x69A23B0C (_InitPropVariantFromFileTimeEx@16.c)
 */

int __stdcall CApplyDateChange::ApplyToPropVariant(
        CApplyDateChange *this,
        PROPVARIANT *propvar,
        struct tagPROPVARIANT *a3)
{
  int result; // eax
  FILETIME pftOut; // [esp+Ch] [ebp-34h] BYREF
  _SYSTEMTIME v5; // [esp+14h] [ebp-2Ch] BYREF
  _SYSTEMTIME SystemTime; // [esp+24h] [ebp-1Ch] BYREF
  _FILETIME FileTime; // [esp+34h] [ebp-Ch] BYREF

  if ( propvar->vt == 64 && PropVariantToFileTime(propvar, 1, &pftOut) >= 0 )
  {
    memset(&SystemTime, 0, sizeof(SystemTime));
    if ( FileTimeToSystemTime(&pftOut, &SystemTime)
      && (memset(&v5, 0, sizeof(v5)), FileTimeToSystemTime((const FILETIME *)((char *)this + 28), &v5))
      && (v5.wHour = SystemTime.wHour,
          v5.wMinute = SystemTime.wMinute,
          v5.wSecond = SystemTime.wSecond,
          v5.wMilliseconds = SystemTime.wMilliseconds,
          SystemTimeToFileTime(&v5, &FileTime)) )
    {
      result = InitPropVariantFromFileTimeEx(257, a3);
      if ( result >= 0 )
        return result;
    }
    else
    {
      GetLastError();
    }
  }
  pftOut = (FILETIME)(*((_QWORD *)this + 5) + *(_QWORD *)((char *)this + 28));
  result = InitPropVariantFromFileTimeEx(257, a3);
  *((_QWORD *)this + 5) += 10LL;
  return result;
}

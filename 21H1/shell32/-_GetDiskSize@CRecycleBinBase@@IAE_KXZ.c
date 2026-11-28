/*
 * XREFs of ?_GetDiskSize@CRecycleBinBase@@IAE_KXZ @ 0x69C5427A
 * Callers:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ @ 0x6991AD51 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IAEHXZ.c)
 *     ?GetMaxCapacityRange@CRecycleBinBase@@UAGJPA_K0@Z @ 0x69C535D0 (-GetMaxCapacityRange@CRecycleBinBase@@UAGJPA_K0@Z.c)
 *     ?SetMaxCapacity@CRecycleBinBase@@UAGJ_K@Z @ 0x69C53D80 (-SetMaxCapacity@CRecycleBinBase@@UAGJ_K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned __int64 __thiscall CRecycleBinBase::_GetDiskSize(CRecycleBinBase *this)
{
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [esp+4h] [ebp-1Ch] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [esp+Ch] [ebp-14h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [esp+14h] [ebp-Ch] BYREF

  if ( !*((_DWORD *)this + 16) )
  {
    if ( GetDiskFreeSpaceExW(
           *((LPCWSTR *)this + 5),
           &FreeBytesAvailableToCaller,
           &TotalNumberOfBytes,
           &TotalNumberOfFreeBytes) )
    {
      *((ULARGE_INTEGER *)this + 7) = TotalNumberOfBytes;
    }
    else
    {
      *((_DWORD *)this + 15) = 0;
      *((_DWORD *)this + 14) = 0x7FFFFFFF;
    }
    *((_DWORD *)this + 16) = 1;
  }
  return *((_QWORD *)this + 7);
}

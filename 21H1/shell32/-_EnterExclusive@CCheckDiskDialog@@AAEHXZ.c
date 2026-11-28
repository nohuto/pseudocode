/*
 * XREFs of ?_EnterExclusive@CCheckDiskDialog@@AAEHXZ @ 0x69A6B576
 * Callers:
 *     ?Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z @ 0x69A6A840 (-Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z.c)
 * Callees:
 *     _SHCreateSharedMutex@12 @ 0x69922E07 (_SHCreateSharedMutex@12.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CCheckDiskDialog::_EnterExclusive(CCheckDiskDialog *this)
{
  va_list v2; // edi
  void *v3; // eax
  int DriveNumberW; // eax
  int v5; // ecx
  int v6; // esi
  unsigned __int16 v8[32]; // [esp+8h] [ebp-44h] BYREF

  v2 = (char *)this + 24;
  v3 = (void *)*((_DWORD *)this + 6);
  if ( !v3 )
  {
    DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)this + 4));
    StringCchPrintfW(v2, v8, 32, L"CheckDiskUI%d", DriveNumberW);
    SHCreateSharedMutex(v5, v8, v2);
    v3 = (void *)*((_DWORD *)this + 6);
  }
  v6 = 0;
  if ( v3 )
    return WaitForSingleObject(v3, 0) == 0;
  return v6;
}

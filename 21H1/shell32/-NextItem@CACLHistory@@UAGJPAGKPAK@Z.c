/*
 * XREFs of ?NextItem@CACLHistory@@UAGJPAGKPAK@Z @ 0x69BA7160
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z @ 0x69BA7642 (-_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z.c)
 */

int __stdcall CACLHistory::NextItem(CACLHistory *this, unsigned __int16 *a2, unsigned int a3, unsigned int *a4)
{
  int result; // eax
  unsigned __int64 v5; // rax
  unsigned int v6; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-20h]
  struct _FILETIME v8; // [esp+Ch] [ebp-18h] BYREF
  int v9; // [esp+14h] [ebp-10h]
  FILETIME FileTime; // [esp+18h] [ebp-Ch] BYREF

  if ( !a2 || !a3 )
    return -2147024809;
  if ( a4 )
    *a4 = 0;
  result = CACLHistory::_GetNextItem(this, (unsigned __int16 **)&FileTime.dwHighDateTime, &v8);
  v9 = result;
  if ( !result )
  {
    StringCchCopyW(a3, (char *)a2, (unsigned __int16 *)FileTime.dwHighDateTime, v6, v7);
    CoTaskMemFree((LPVOID)FileTime.dwHighDateTime);
    if ( a4 && (*((_BYTE *)this + 32) & 1) != 0 )
    {
      CoFileTimeNow(&FileTime);
      v5 = (__PAIR64__(
              (__PAIR64__(FileTime.dwHighDateTime, 0) - __PAIR64__(*((_DWORD *)this + 6), 0) - v8.dwLowDateTime) >> 32,
              FileTime.dwLowDateTime)
          + -v8.dwLowDateTime)
         / 0x989680;
      if ( HIDWORD(v5) )
        LODWORD(v5) = -1;
      *a4 = v5;
    }
    return v9;
  }
  return result;
}

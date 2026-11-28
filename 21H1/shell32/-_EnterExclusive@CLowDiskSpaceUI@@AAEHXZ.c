/*
 * XREFs of ?_EnterExclusive@CLowDiskSpaceUI@@AAEHXZ @ 0x6995B471
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CGKPAX@Z @ 0x6995A1A0 (-s_ThreadProc@CLowDiskSpaceUI@@CGKPAX@Z.c)
 * Callees:
 *     _SHCreateSharedMutex@12 @ 0x69922E07 (_SHCreateSharedMutex@12.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CLowDiskSpaceUI::_EnterExclusive(CLowDiskSpaceUI *this)
{
  va_list v2; // edi
  void *v3; // eax
  int v4; // ecx
  int v5; // esi
  unsigned __int16 v7[32]; // [esp+8h] [ebp-44h] BYREF

  v2 = (char *)this + 20;
  v3 = (void *)*((_DWORD *)this + 5);
  if ( !v3 )
  {
    StringCchPrintfW(v2, v7, 32, L"LowDiskOn%C", *((unsigned __int16 *)this + 4));
    SHCreateSharedMutex(v4, v7, v2);
    v3 = (void *)*((_DWORD *)this + 5);
  }
  v5 = 0;
  if ( v3 )
    return WaitForSingleObject(v3, 0) == 0;
  return v5;
}

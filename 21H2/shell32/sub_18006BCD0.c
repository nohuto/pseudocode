/*
 * XREFs of sub_18006BCD0 @ 0x18006BCD0
 * Callers:
 *     sub_180222BBC @ 0x180222BBC (sub_180222BBC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006BCD0(__int64 a1)
{
  HWND v3; // rcx

  if ( *(_DWORD *)(a1 + 1064) )
  {
    *(_DWORD *)(a1 + 1068) = 0;
    *(_DWORD *)(a1 + 1088) = 0;
    *(_DWORD *)(a1 + 1064) = 0;
    LocalFree(*(HLOCAL *)(a1 + 1080));
    v3 = *(HWND *)(a1 + 304);
    *(_QWORD *)(a1 + 1080) = 0LL;
    KillTimer(v3, 0xBuLL);
  }
  return 0LL;
}

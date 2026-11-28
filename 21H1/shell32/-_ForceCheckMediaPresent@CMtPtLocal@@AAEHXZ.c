/*
 * XREFs of ?_ForceCheckMediaPresent@CMtPtLocal@@AAEHXZ @ 0x69B58360
 * Callers:
 *     ?IsMediaPresent@CMtPtLocal@@UAEHXZ @ 0x698E0E40 (-IsMediaPresent@CMtPtLocal@@UAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z @ 0x69B58955 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z.c)
 */

BOOL __thiscall CMtPtLocal::_ForceCheckMediaPresent(CMtPtLocal *this)
{
  BOOL v1; // esi
  void *HandleWithAccessAndShareMode; // edi
  DWORD BytesReturned; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x80000000, 3u);
  if ( HandleWithAccessAndShareMode != (void *)-1 )
  {
    v1 = DeviceIoControl(HandleWithAccessAndShareMode, 0x2D4800u, 0, 0, 0, 0, &BytesReturned, 0);
    CloseHandle(HandleWithAccessAndShareMode);
  }
  return v1;
}

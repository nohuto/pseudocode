/*
 * XREFs of ?CloseSession@CMtPtLocal@@UAEXXZ @ 0x69B55A90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z @ 0x69B58955 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z.c)
 */

void __thiscall CMtPtLocal::CloseSession(CMtPtLocal *this)
{
  void *HandleWithAccessAndShareMode; // esi
  DWORD BytesReturned; // [esp+4h] [ebp-Ch] BYREF
  char InBuffer; // [esp+Bh] [ebp-5h] BYREF

  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x40000000u, 7u);
  if ( HandleWithAccessAndShareMode != (void *)-1 )
  {
    InBuffer = 0;
    DeviceIoControl(HandleWithAccessAndShareMode, 0x98130u, &InBuffer, 1u, 0, 0, &BytesReturned, 0);
    CloseHandle(HandleWithAccessAndShareMode);
  }
}

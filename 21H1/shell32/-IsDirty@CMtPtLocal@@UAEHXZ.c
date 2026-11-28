/*
 * XREFs of ?IsDirty@CMtPtLocal@@UAEHXZ @ 0x69B574E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z @ 0x69B58955 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z.c)
 */

int __thiscall CMtPtLocal::IsDirty(CMtPtLocal *this)
{
  int v1; // esi
  void *HandleWithAccessAndShareMode; // edi
  DWORD BytesReturned; // [esp+8h] [ebp-Ch] BYREF
  int OutBuffer; // [esp+Ch] [ebp-8h] BYREF

  v1 = 0;
  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x80000000, 7u);
  if ( HandleWithAccessAndShareMode != (void *)-1 )
  {
    if ( DeviceIoControl(HandleWithAccessAndShareMode, 0x90078u, 0, 0, &OutBuffer, 4u, &BytesReturned, 0) )
      v1 = OutBuffer & 1;
    CloseHandle(HandleWithAccessAndShareMode);
  }
  return v1;
}

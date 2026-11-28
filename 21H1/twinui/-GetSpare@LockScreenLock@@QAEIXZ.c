/*
 * XREFs of ?GetSpare@LockScreenLock@@QAEIXZ @ 0x102C7878
 * Callers:
 *     ?SetCallTitle@CLockScreenCallBroker@@UAGJABU_GUID@@PBG@Z @ 0x102C7A90 (-SetCallTitle@CLockScreenCallBroker@@UAGJABU_GUID@@PBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall LockScreenLock::GetSpare(LockScreenLock *this)
{
  unsigned int v1; // ecx
  unsigned int result; // eax
  __int16 v3; // dx
  unsigned int v4; // ecx

  v1 = *(_DWORD *)this;
  result = 0;
  v3 = v1;
  v4 = HIWORD(v1);
  if ( !v3 || !v4 )
  {
    result = 1;
    if ( v3 == 1 || v4 == 1 )
      return 2;
  }
  return result;
}

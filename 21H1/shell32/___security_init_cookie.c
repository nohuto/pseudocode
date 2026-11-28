/*
 * XREFs of ___security_init_cookie @ 0x6997C8CE
 * Callers:
 *     __DllMainCRTStartup@12 @ 0x6997BD80 (__DllMainCRTStartup@12.c)
 * Callees:
 *     __get_entropy @ 0x6997C87F (__get_entropy.c)
 */

void __cdecl __security_init_cookie()
{
  int v0; // ecx
  unsigned __int32 entropy; // eax

  v0 = __security_cookie;
  if ( (_DWORD)__security_cookie == -1153374642 || (__security_cookie & 0xFFFF0000) == 0 )
  {
    entropy = _get_entropy();
    v0 = entropy;
    if ( entropy == -1153374642 )
    {
      v0 = -1153374641;
    }
    else if ( (entropy & 0xFFFF0000) == 0 )
    {
      v0 = ((entropy | 0x4711) << 16) | entropy;
    }
    LODWORD(__security_cookie) = v0;
  }
  __security_cookie_complement = ~v0;
}

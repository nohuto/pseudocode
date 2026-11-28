/*
 * XREFs of ?MbsChrWorker@@YGPADPBDD@Z @ 0x69A5F261
 * Callers:
 *     ?PathCchCanonicalizeA@@YGJPADIPBD@Z @ 0x69A5F465 (-PathCchCanonicalizeA@@YGJPADIPBD@Z.c)
 *     ?PathCchSkipRootA@@YGJPBDPAPBD@Z @ 0x69A5FA64 (-PathCchSkipRootA@@YGJPBDPAPBD@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LPSTR __thiscall MbsChrWorker(LPSTR this)
{
  _cpinfo CPInfo; // [esp+4h] [ebp-18h] BYREF

  if ( GetCPInfo(0, &CPInfo) && CPInfo.LeadByte[0] )
  {
    while ( *this )
    {
      if ( *this == 92 )
        return this;
      this = CharNextA(this);
    }
  }
  else
  {
    while ( *this )
    {
      if ( *this == 92 )
        return this;
      ++this;
    }
  }
  return 0;
}

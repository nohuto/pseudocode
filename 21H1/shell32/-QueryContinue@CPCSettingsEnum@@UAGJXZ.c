/*
 * XREFs of ?QueryContinue@CPCSettingsEnum@@UAGJXZ @ 0x69AA8DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     ?QueryContinueOnSite@@YGJPAUIUnknown@@@Z @ 0x69A83582 (-QueryContinueOnSite@@YGJPAUIUnknown@@@Z.c)
 */

int __stdcall CPCSettingsEnum::QueryContinue(CPCSettingsEnum *this)
{
  int result; // eax
  IUnknown *v2; // ecx

  if ( IsOS_OS_ANYSERVER() || GetTickCount() - *((_DWORD *)this + 7) <= 0x1388 )
  {
    v2 = (IUnknown *)*((_DWORD *)this + 4);
    LOBYTE(result) = 0;
    if ( v2 )
      LOBYTE(result) = QueryContinueOnSite(v2) != 0;
  }
  else
  {
    LOBYTE(result) = 1;
  }
  return (unsigned __int8)result;
}

/*
 * XREFs of Fl4tStart @ 0x1C01A7F00
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C019CF98 (FlpInitializeProviderState.c)
 */

int Fl4tStart()
{
  int result; // eax

  result = FlpInitializeProviderState((__int64)&Fl4tpProviderState);
  if ( result >= 0 )
  {
    Fl4tpDlAddressBlockPool = FsbCreatePool(64LL, 0LL, 1144286278LL, 0LL);
    if ( Fl4tpDlAddressBlockPool )
    {
      result = NmrRegisterProvider(&stru_1C0201EF8, &stru_1C0201EF8, &qword_1C0201F40);
      if ( result >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x40uLL;
        return 0;
      }
    }
    else
    {
      return -1073741670;
    }
  }
  return result;
}

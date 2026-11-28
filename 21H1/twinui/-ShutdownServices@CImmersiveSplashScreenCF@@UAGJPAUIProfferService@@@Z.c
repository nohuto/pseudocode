/*
 * XREFs of ?ShutdownServices@CImmersiveSplashScreenCF@@UAGJPAUIProfferService@@@Z @ 0x103A4BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CImmersiveSplashScreenCF::ShutdownServices(
        CImmersiveSplashScreenCF *this,
        struct IProfferService *a2)
{
  HRESULT result; // eax

  result = 0;
  if ( *((_DWORD *)this + 5) )
  {
    result = CoRevokeClassObject(*((_DWORD *)this + 5));
    *((_DWORD *)this + 5) = 0;
  }
  return result;
}

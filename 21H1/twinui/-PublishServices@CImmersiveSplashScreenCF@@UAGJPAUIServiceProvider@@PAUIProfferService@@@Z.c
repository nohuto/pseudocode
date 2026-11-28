/*
 * XREFs of ?PublishServices@CImmersiveSplashScreenCF@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10124BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CImmersiveSplashScreenCF::PublishServices(
        CImmersiveSplashScreenCF *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  return CoRegisterClassObject(&CLSID_ImmersiveSplashScreen, (LPUNKNOWN)this - 1, 4u, 1u, (LPDWORD)this + 5);
}

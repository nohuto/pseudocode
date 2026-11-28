/*
 * XREFs of ?s_CreateSharedBitmap@CSplashScreenUIController@@CGJPAUHBITMAP__@@PAPAUISharedBitmap@@@Z @ 0x103A71C0
 * Callers:
 *     _lambda_9f346a29b7ee028c90c21cff28e1a543_::operator() @ 0x103A652A (_lambda_9f346a29b7ee028c90c21cff28e1a543_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall CSplashScreenUIController::s_CreateSharedBitmap(void *a1, LPVOID *a2)
{
  HRESULT Instance; // esi

  Instance = CoCreateInstance(&CLSID_SharedBitmap, 0, 1u, &_GUID_091162a4_bc96_411f_aae8_c5122cd03363, a2);
  if ( Instance < 0
    || (Instance = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int))(*(_DWORD *)*a2 + 24))(
                     *(_DWORD *)(*(_DWORD *)*a2 + 24),
                     *a2,
                     a1,
                     2),
        Instance < 0) )
  {
    DeleteObject(a1);
  }
  return Instance;
}

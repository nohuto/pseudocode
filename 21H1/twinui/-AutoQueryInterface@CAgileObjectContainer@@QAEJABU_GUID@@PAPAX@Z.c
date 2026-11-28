/*
 * XREFs of ?AutoQueryInterface@CAgileObjectContainer@@QAEJABU_GUID@@PAPAX@Z @ 0x1035D363
 * Callers:
 *     _lambda_392e3815c39d65a0ced59279f287ba5c_::operator() @ 0x1035D167 (_lambda_392e3815c39d65a0ced59279f287ba5c_--operator().c)
 *     ?Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z @ 0x1035D740 (-Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?SHCoGetApartmentId@@YGJPAK@Z @ 0x100A9DF6 (-SHCoGetApartmentId@@YGJPAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CAgileObjectContainer::AutoQueryInterface(
        CAgileObjectContainer *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax
  DWORD v5; // [esp+8h] [ebp-4h] BYREF

  *a3 = 0;
  result = SHCoGetApartmentId(&v5);
  if ( result >= 0 )
  {
    if ( v5 == *((_DWORD *)this + 3) )
    {
      return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 1))(
               ***((_DWORD ***)this + 1),
               *((_DWORD *)this + 1),
               &_GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
               a3);
    }
    else if ( *((_DWORD *)this + 2) )
    {
      return Microsoft::WRL::AgileRef::InternalResolve(
               (CAgileObjectContainer *)((char *)this + 8),
               &_GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
               a3);
    }
    else
    {
      *a3 = 0;
      return -2147024809;
    }
  }
  return result;
}

/*
 * XREFs of ?IsCanceled@CResultBase@Internal@Windows@@QBE_NXZ @ 0x102C3B54
 * Callers:
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z @ 0x102C3BB4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __thiscall Windows::Internal::CResultBase::IsCanceled(Windows::Internal::CResultBase *this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  return (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**(_DWORD **)this + 28))(
           *(_DWORD *)(**(_DWORD **)this + 28),
           *(_DWORD *)this,
           &v2) >= 0
      && v2 == 2;
}

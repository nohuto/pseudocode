/*
 * XREFs of _lambda_67b55be28d0b81fd0b134eb724b2503c_::operator() @ 0x100A20B4
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_67b55be28d0b81fd0b134eb724b2503c__&_::Run @ 0x100A1A70 (wil--details--functor_wrapper_void__lambda_67b55be28d0b81fd0b134eb724b2503c__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __usercall lambda_67b55be28d0b81fd0b134eb724b2503c_::operator()@<eax>(int a1@<ecx>, unsigned int a2@<esi>)
{
  _DWORD *v3; // eax
  void *v4; // eax
  const char *v6; // [esp+0h] [ebp-Ch]
  int v7; // [esp+4h] [ebp-8h] BYREF
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(*(_DWORD *)a1 + 16),
         &_GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         &_GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         &ppvOut) >= 0 )
  {
    v3 = *(_DWORD **)(a1 + 4);
    v7 = 0;
    v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, int *))(*(_DWORD *)ppvOut + 64))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 64),
                   ppvOut,
                   *v3,
                   &v7);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        v4,
        a2,
        v6,
        v7);
    if ( v7 )
    {
      ***(_DWORD ***)(a1 + 8) = 0;
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(***(_DWORD ***)(a1 + 12) + 120))(
        *(_DWORD *)(***(_DWORD ***)(a1 + 12) + 120),
        **(_DWORD **)(a1 + 12),
        2);
    }
  }
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
}

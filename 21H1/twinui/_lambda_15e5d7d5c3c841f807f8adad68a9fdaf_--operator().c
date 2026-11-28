/*
 * XREFs of _lambda_15e5d7d5c3c841f807f8adad68a9fdaf_::operator() @ 0x101311E7
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad6b631afc561c03ee71f51172f0059a___::Run @ 0x101317C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ad6b631afc561c03ee71f51172f0059a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_15e5d7d5c3c841f807f8adad68a9fdaf_::operator()(char *this, IUnknown *punk, int a3, int a4)
{
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  void *ppvOut; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v4 = (void *)IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_SettingsFlow,
                 &_GUID_ce05d854_a9d8_481b_9807_4e67534b33cd,
                 &ppvOut);
  if ( (int)v4 < 0
    || (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, _DWORD, _DWORD))(*(_DWORD *)ppvOut + 12))(
                       *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                       ppvOut,
                       a4,
                       0,
                       0),
        (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      180,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v4,
      v6,
      (const char *)ppvOut,
      savedregs);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v4;
}

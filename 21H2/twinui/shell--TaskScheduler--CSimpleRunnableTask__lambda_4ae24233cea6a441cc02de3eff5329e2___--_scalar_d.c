/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::_scalar_deleting_destructor_ @ 0x180018DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C9D0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18009BDC4 (--1CRunnableTask@@MEAA@XZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::_scalar_deleting_destructor_(
        CRunnableTask *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 10);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

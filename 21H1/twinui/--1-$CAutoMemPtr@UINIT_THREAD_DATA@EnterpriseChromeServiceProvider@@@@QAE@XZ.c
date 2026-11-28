/*
 * XREFs of ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QAE@XZ @ 0x102394D8
 * Callers:
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEJXZ @ 0x102397D3 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>::~CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>(
        int **this)
{
  int *v1; // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v1 + 2);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v1 + 1);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v1);
    operator delete(v1);
  }
}

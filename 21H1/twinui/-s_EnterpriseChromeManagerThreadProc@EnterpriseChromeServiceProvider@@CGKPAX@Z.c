/*
 * XREFs of ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CGKPAX@Z @ 0x10239C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CGJPAUINIT_THREAD_DATA@1@@Z @ 0x10239AE3 (-s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CGJPAUINIT_THREAD_DATA@1@@Z.c)
 *     ?s_RunMessageLoop@EnterpriseChromeServiceProvider@@CGXPAX@Z @ 0x10239C9A (-s_RunMessageLoop@EnterpriseChromeServiceProvider@@CGXPAX@Z.c)
 */

DWORD __stdcall EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc(LPVOID a1)
{
  void *EnterpriseChromeManager; // esi
  void *v3; // [esp+0h] [ebp-Ch]

  EnterpriseChromeManager = EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager((CMarshaledInterface::CMarshalStream **)a1);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)a1 + 2);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)a1 + 1);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)a1);
  operator delete(a1);
  if ( (int)EnterpriseChromeManager >= 0 )
    EnterpriseChromeServiceProvider::s_RunMessageLoop(v3);
  return 0;
}

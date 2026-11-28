/*
 * XREFs of ??$?0VEnterpriseChromeServiceProvider@@@?$ComPtr@UIEnterpriseChromeServiceProvider@@@WRL@Microsoft@@QAE@PAVEnterpriseChromeServiceProvider@@@Z @ 0x102394A7
 * Callers:
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEJXZ @ 0x102397D3 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IEnterpriseChromeServiceProvider>::ComPtr<IEnterpriseChromeServiceProvider>(
        int *this,
        int a2)
{
  int v3; // edx

  v3 = a2 != 0 ? a2 + 44 : 0;
  *this = v3;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return this;
}

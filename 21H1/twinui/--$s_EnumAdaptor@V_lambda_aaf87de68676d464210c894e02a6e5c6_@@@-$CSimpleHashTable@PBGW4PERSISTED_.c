/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_aaf87de68676d464210c894e02a6e5c6_@@@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGHPBV_lambda_aaf87de68676d464210c894e02a6e5c6_@@ABQBGAAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x10229620
 * Callers:
 *     ??1CDataPersistence@DataPersistence@@UAE@XZ @ 0x10229637 (--1CDataPersistence@DataPersistence@@UAE@XZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_aaf87de68676d464210c894e02a6e5c6_>(
        int a1,
        LPVOID *a2,
        int a3)
{
  CoTaskMemFree(*a2);
  return 1;
}

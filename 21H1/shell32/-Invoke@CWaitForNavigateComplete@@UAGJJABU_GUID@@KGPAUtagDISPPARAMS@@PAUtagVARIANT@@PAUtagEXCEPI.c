/*
 * XREFs of ?Invoke@CWaitForNavigateComplete@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69B31DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWaitForNavigateComplete::Invoke(
        HANDLE *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  if ( a2 == 101 )
    SetEvent(this[4]);
  return 0;
}

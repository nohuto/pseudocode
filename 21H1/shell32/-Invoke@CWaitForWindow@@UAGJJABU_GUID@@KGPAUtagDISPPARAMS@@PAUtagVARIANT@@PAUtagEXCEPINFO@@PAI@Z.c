/*
 * XREFs of ?Invoke@CWaitForWindow@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69A73510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWaitForWindow::Invoke(
        CWaitForWindow *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  void *v10; // [esp-4h] [ebp-4h]

  if ( a2 == 200 )
  {
    v10 = (void *)*((_DWORD *)this + 4);
    *((_DWORD *)this + 5) = 1;
    SetEvent(v10);
  }
  return 0;
}

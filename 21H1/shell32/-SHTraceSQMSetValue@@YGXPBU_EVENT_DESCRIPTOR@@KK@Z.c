/*
 * XREFs of ?SHTraceSQMSetValue@@YGXPBU_EVENT_DESCRIPTOR@@KK@Z @ 0x69AF1233
 * Callers:
 *     ?ControlPanelViewModeSQM@@YGXK@Z @ 0x69AF09F3 (-ControlPanelViewModeSQM@@YGXK@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IAEXXZ @ 0x69C6604F (-_LogDesktopSQM@CDesktopBrowser@@IAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __userpurge SHTraceSQMSetValue(
        int a1@<edx>,
        const EVENT_DESCRIPTOR *a2@<ecx>,
        int a3@<edi>,
        const struct _EVENT_DESCRIPTOR *a4,
        unsigned int a5,
        unsigned int a6)
{
  size_t v7; // [esp-14h] [ebp-64h]
  int v8; // [esp+4h] [ebp-4Ch] BYREF
  int v9; // [esp+8h] [ebp-48h] BYREF
  _DWORD v10[2]; // [esp+Ch] [ebp-44h] BYREF
  _DWORD v11[14]; // [esp+14h] [ebp-3Ch] BYREF

  v9 = a1;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, a2) )
  {
    HIDWORD(v7) = a3;
    LODWORD(v7) = 56;
    memset(v11, 0, v7);
    v8 = 5;
    v10[0] = &g_SHSqmGlobalSession;
    v11[2] = &v9;
    v11[6] = &v8;
    v11[10] = &a4;
    v10[1] = 0;
    v11[0] = 16;
    v11[1] = 0;
    v11[3] = 0;
    v11[4] = 4;
    v11[5] = 0;
    v11[7] = 0;
    v11[8] = 4;
    v11[9] = 0;
    v11[11] = 0;
    v11[12] = 4;
    v11[13] = 0;
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
  }
}

/*
 * XREFs of ?Invoke@CDViewEvents@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C80C00
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDViewEvents::Invoke(
        CDViewEvents *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int v10; // [esp-Ch] [ebp-48h]
  _DWORD v11[4]; // [esp+10h] [ebp-2Ch] BYREF
  unsigned __int16 v12; // [esp+20h] [ebp-1Ch]
  struct tagDISPPARAMS *v13; // [esp+22h] [ebp-1Ah]
  struct tagVARIANT *v14; // [esp+26h] [ebp-16h]
  struct tagEXCEPINFO *v15; // [esp+2Ah] [ebp-12h]
  unsigned int *v16; // [esp+2Eh] [ebp-Eh]

  v11[0] = 0;
  v11[1] = a2;
  v11[3] = a4;
  v12 = a5;
  v11[2] = a3;
  v13 = a6;
  v10 = *((_DWORD *)this + 1);
  v14 = a7;
  v15 = a8;
  v16 = a9;
  return IUnknown_CPContainerInvokeIndirect(v10, &DIID_DShellFolderViewEvents, v11);
}

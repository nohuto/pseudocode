/*
 * XREFs of ?CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z @ 0x69A7E5FE
 * Callers:
 *     ?GetWowCplInfo@COpenControlPanel@@UAGJPBGPAPAUHICON__@@PAH@Z @ 0x69AF0D50 (-GetWowCplInfo@COpenControlPanel@@UAGJPBGPAPAUHICON__@@PAH@Z.c)
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UAEJIPAGIPAHPAI@Z @ 0x69C562A0 (-_GetIconLocationW@CCtrlExtIconBase@@UAEJIPAGIPAHPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     _DuplicateIcon@8 @ 0x6995C5F0 (_DuplicateIcon@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z @ 0x69A7F07F (-LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z.c)
 *     _CPL_ParseCommandLine@32 @ 0x69C0E342 (_CPL_ParseCommandLine@32.c)
 */

HRESULT __userpurge CPL_FindCPLInfo@<eax>(
        char a1@<dl>,
        _DWORD *a2@<ecx>,
        unsigned __int16 *a3,
        struct CPLMODULE **a4,
        HICON *a5,
        int *a6)
{
  HRESULT v6; // edi
  const struct CPLEXECINFO *v8; // [esp+0h] [ebp-438h]
  int v9; // [esp+4h] [ebp-434h]
  _DWORD *StackCookie; // [esp+Ch] [ebp-42Ch]
  HICON StackCookie_4; // [esp+10h] [ebp-428h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-424h] BYREF
  HICON v13; // [esp+18h] [ebp-420h] BYREF
  _BYTE v14[520]; // [esp+1Ch] [ebp-41Ch] BYREF
  _BYTE v15[520]; // [esp+224h] [ebp-214h] BYREF
  _BYTE v16[8]; // [esp+42Ch] [ebp-Ch] BYREF

  StackCookie = a2;
  StackCookie_4 = (HICON)a4;
  v6 = -2147467259;
  if ( a1 )
  {
    v6 = CoCreateInstance(&CLSID_OpenControlPanel, 0, 0x40004u, &_GUID_f11cbea6_468c_4247_9726_6c75dcd1604c, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD *, HICON *, HICON))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             StackCookie,
             &StackCookie_4,
             StackCookie_4);
      if ( v6 >= 0 )
        *(_DWORD *)a3 = DuplicateIcon(0, StackCookie_4);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  else
  {
    CPL_ParseCommandLine(v14, &v13, v15, a2, v16, a2, 1);
    if ( LoadAndFindApplet(a4, &v13, 0, v8, v9) )
    {
      CPL_ReleaseModuleReference(StackCookie, -2147467259);
      return 0;
    }
  }
  return v6;
}

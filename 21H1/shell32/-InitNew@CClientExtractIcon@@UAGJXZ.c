/*
 * XREFs of ?InitNew@CClientExtractIcon@@UAGJXZ @ 0x69BAC830
 * Callers:
 *     ??1?$CComObject@VCClientExtractIcon@@@ATL@@QAE@XZ @ 0x69BAC2A3 (--1-$CComObject@VCClientExtractIcon@@@ATL@@QAE@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 */

int __stdcall CClientExtractIcon::InitNew(CClientExtractIcon *this)
{
  int v1; // eax
  OLECHAR *v3; // [esp-4h] [ebp-Ch]
  OLECHAR *v4; // [esp-4h] [ebp-Ch]

  SafeRelease<ICapabilities>((int *)this + 5);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
  CoTaskMemFree(*((LPVOID *)this + 7));
  if ( *((_DWORD *)this + 12) )
    RegCloseKey(*((HKEY *)this + 12));
  v1 = *((_DWORD *)this + 11);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 8) = 0;
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 11) + 8),
      *((_DWORD *)this + 11));
    *((_DWORD *)this + 11) = 0;
  }
  SysFreeString(*((BSTR *)this + 8));
  v3 = (OLECHAR *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 8) = 0;
  SysFreeString(v3);
  v4 = (OLECHAR *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 9) = 0;
  SysFreeString(v4);
  *((_DWORD *)this + 10) = 0;
  return 0;
}

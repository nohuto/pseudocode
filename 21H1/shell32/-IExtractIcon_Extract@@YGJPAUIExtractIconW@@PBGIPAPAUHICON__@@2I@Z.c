/*
 * XREFs of ?IExtractIcon_Extract@@YGJPAUIExtractIconW@@PBGIPAPAUHICON__@@2I@Z @ 0x6995F1CE
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 *     ?ExtractIconFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAUHICON__@@HH@Z @ 0x6995F098 (-ExtractIconFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAUHICON__@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Extract@CExtractIconBase@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x6995F2D0 (-Extract@CExtractIconBase@@UAGJPBGIPAPAUHICON__@@1I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IExtractIcon_Extract@<eax>(
        const WCHAR *a1@<edx>,
        CExtractIconBase *a2@<ecx>,
        struct IExtractIconW *iIndex,
        HICON *phiconLarge,
        HICON *a5,
        HICON *a6,
        HICON *a7,
        unsigned int a8)
{
  HICON *p_hIcon; // edi
  HICON *v10; // ecx
  int (__stdcall *v11)(CExtractIconBase *__hidden, LPCWSTR, unsigned int, HICON *, HICON *, unsigned int); // eax
  int v12; // eax
  int v13; // esi
  HICON hIcon; // [esp+10h] [ebp-8h] BYREF

  hIcon = 0;
  p_hIcon = a5;
  if ( a5 )
  {
    v10 = a6;
  }
  else
  {
    p_hIcon = &hIcon;
    v10 = (HICON *)((unsigned __int16)a6 | 0x100000);
  }
  v11 = *(int (__stdcall **)(CExtractIconBase *__hidden, LPCWSTR, unsigned int, HICON *, HICON *, unsigned int))(*(_DWORD *)a2 + 16);
  if ( v11 == CExtractIconBase::Extract )
    v12 = CExtractIconBase::Extract(a2, a1, (unsigned int)iIndex, phiconLarge, p_hIcon, (unsigned int)v10);
  else
    v12 = ((int (__thiscall *)(int (__stdcall *)(CExtractIconBase *__hidden, LPCWSTR, unsigned int, HICON *, HICON *, unsigned int), CExtractIconBase *, const WCHAR *, struct IExtractIconW *, HICON *, HICON *, HICON *))v11)(
            v11,
            a2,
            a1,
            iIndex,
            phiconLarge,
            p_hIcon,
            v10);
  v13 = v12;
  if ( !v12 && p_hIcon == &hIcon )
  {
    DestroyIcon(hIcon);
    if ( phiconLarge )
    {
      if ( !*phiconLarge )
        return -2147467259;
    }
  }
  return v13;
}

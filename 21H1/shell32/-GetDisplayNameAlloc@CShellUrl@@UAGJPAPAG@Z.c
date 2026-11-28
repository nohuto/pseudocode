/*
 * XREFs of ?GetDisplayNameAlloc@CShellUrl@@UAGJPAPAG@Z @ 0x69B446C0
 * Callers:
 *     ?GetDisplayName@CShellUrl@@UAGJPAGK@Z @ 0x69B44630 (-GetDisplayName@CShellUrl@@UAGJPAGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?GetPidl@CShellUrl@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B44760 (-GetPidl@CShellUrl@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AAEJPBG@Z @ 0x69B45952 (-_GenDispNameFromPidl@CShellUrl@@AAEJPBG@Z.c)
 */

int __stdcall CShellUrl::GetDisplayNameAlloc(LPCWSTR *this, unsigned __int16 **a2)
{
  const WCHAR **v2; // ebx
  int Pidl; // esi
  const WCHAR *v4; // ecx
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  v2 = this + 3;
  if ( !this[3] )
  {
    if ( this[6] )
    {
      pv = 0;
      Pidl = CShellUrl::GetPidl((CShellUrl *)this, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( Pidl < 0 )
        return Pidl;
      Pidl = CShellUrl::_GenDispNameFromPidl((CShellUrl *)this, 0);
      CoTaskMemFree(pv);
    }
    else
    {
      if ( this[2] )
      {
        Str_SetPtrW((LPWSTR *)this + 3, this[2]);
        if ( !*v2 )
          return -2147024882;
        goto LABEL_10;
      }
      Pidl = -2147467259;
    }
    if ( Pidl < 0 )
      return Pidl;
  }
LABEL_10:
  v4 = *v2;
  while ( *v4++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(*v2, v4 - (*v2 + 1), v4 - (*v2 + 1), (char **)a2);
}

/*
 * XREFs of ?_EnsureLayoutStream@CLayoutFolder@@AAEJXZ @ 0x69B157AE
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B13910 (-CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AAEJXZ @ 0x69B158B1 (-_EnsureOwnProperties@CLayoutFolder@@AAEJXZ.c)
 */

int __thiscall CLayoutFolder::_EnsureLayoutStream(const unsigned __int16 **this)
{
  int v2; // esi
  const unsigned __int16 *v3; // ebx
  unsigned int v4; // kr00_4
  WCHAR *v5; // ebx
  int v6; // eax
  IStream *v7; // eax
  const unsigned __int16 *v9; // [esp-10h] [ebp-74h]
  LPCWSTR lpString; // [esp+Ch] [ebp-58h] BYREF
  _BYTE v11[80]; // [esp+10h] [ebp-54h] BYREF

  v2 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( v2 >= 0 && !this[159] )
  {
    SHStringFromGUIDW(this + 150, v11, 39);
    v3 = this[682];
    if ( !v3 )
    {
      v3 = L"<ControlPanelNavPane ModuleID=\"ControlPanelNavPaneModule\" layoutpos=\"left\" />";
      if ( !this[687] )
        v3 = &pszSubIdList;
    }
    v4 = wcslen(v3);
    lpString = 0;
    v2 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4 + 199, &lpString);
    if ( v2 >= 0 )
    {
      v9 = v3;
      v5 = (WCHAR *)lpString;
      v2 = StringCchPrintfW(
             (va_list)this,
             (unsigned __int16 *)lpString,
             v4 + 199,
             L"<duixml><Element resid=\"FolderLayout\" layout=\"borderlayout()\" >%s<XElementModule ModuleID=\"%s\" Resour"
              "ceID=\"%d\" layoutpos=\"client\" /></Element></duixml>",
             v9,
             v11,
             this[158]);
      if ( v2 >= 0 )
      {
        v6 = lstrlenW(v5);
        v7 = SHCreateMemStream((const BYTE *)v5, 2 * v6 + 2);
        this[159] = (const unsigned __int16 *)v7;
        v2 = v7 != 0 ? 0 : -2147024882;
      }
      CoTaskMemFree(v5);
    }
  }
  return v2;
}

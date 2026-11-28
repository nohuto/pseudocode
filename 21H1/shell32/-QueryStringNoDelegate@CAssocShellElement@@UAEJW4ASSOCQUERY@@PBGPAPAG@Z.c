/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F430
 * Callers:
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F3C0 (-QueryStringNoDelegate@CAssocApplicationElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F400 (-QueryStringNoDelegate@CAssocProgidElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?QueryString@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F310 (-QueryString@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 */

int __thiscall CAssocShellElement::QueryStringNoDelegate(
        LPCWSTR *this,
        int a2,
        const WCHAR *a3,
        struct QUERYKEYVAL *a4)
{
  int String; // edx
  const WCHAR *v6; // ecx
  int v7; // eax
  const unsigned __int16 *v8; // edx
  unsigned int v9; // kr00_4

  String = CAssocElement::QueryString((int)(this + 1), a2, a3, a4);
  if ( String < 0 && a2 == 33619996 && IsFileExtension(this[6]) )
  {
    if ( !StrCmpICW(v6, L".htm") || (v7 = StrCmpICW(this[6], L".html"), v8 = L"file:", !v7) )
      v8 = L"file:http:https:";
    v9 = wcslen(v8);
    return _AllocStringWorker<CTCoAllocPolicy>(v8, v9, v9, (char **)a4);
  }
  return String;
}

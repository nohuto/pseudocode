/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004800
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800047A0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180248870 (-QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004970 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180013E60 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellElement::QueryStringNoDelegate(__int64 a1, int a2)
{
  int String; // r8d
  const WCHAR *v6; // rcx
  int v7; // edx
  bool v8; // zf
  char v9; // al
  const wchar_t *v10; // r8
  __int64 v11; // r9

  String = CAssocElement::QueryString(a1 + 8);
  if ( String < 0 && a2 == 33619996 && (unsigned int)IsFileExtension(*(const unsigned __int16 **)(a1 + 48)) )
  {
    if ( !StrCmpICW(v6, L".htm") || (v8 = StrCmpICW(*(LPCWSTR *)(a1 + 48), L".html") == 0, v9 = 0, v8) )
      v9 = 1;
    v10 = L"file:http:https:";
    if ( !v9 )
      v10 = L"file:";
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((unsigned int)L"file:", v7, (_DWORD)v10, v11);
  }
  return (unsigned int)String;
}

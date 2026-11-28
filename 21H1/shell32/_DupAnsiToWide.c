/*
 * XREFs of _DupAnsiToWide @ 0x69BBC6DE
 * Callers:
 *     ?AddIfUnique@CNameList@CFONProps@@QAEHPBD@Z @ 0x69BBBA34 (-AddIfUnique@CNameList@CFONProps@@QAEHPBD@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 */

int __fastcall DupAnsiToWide(LPCCH lpMultiByteStr, PWSTR *a2)
{
  int v3; // esi
  int v4; // edi

  v3 = MultiByteToWideChar(0, 0, lpMultiByteStr, -1, 0, 0) + 1;
  v4 = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, a2);
  if ( v4 >= 0 )
    SHAnsiToUnicode(lpMultiByteStr, *a2, v3);
  return v4;
}

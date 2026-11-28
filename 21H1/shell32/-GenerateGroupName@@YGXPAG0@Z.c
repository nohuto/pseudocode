/*
 * XREFs of ?GenerateGroupName@@YGXPAG0@Z @ 0x69C6F295
 * Callers:
 *     ?GetGroupPath@@YGJPBGPAGKH@Z @ 0x69C6F5F3 (-GetGroupPath@@YGJPBGPAGKH@Z.c)
 * Callees:
 *     _PathQualifyDef@16 @ 0x6996001F (_PathQualifyDef@16.c)
 *     ?FileName_MakeLegal@@YGXPAG@Z @ 0x69C6F1F4 (-FileName_MakeLegal@@YGXPAG@Z.c)
 */

void __fastcall GenerateGroupName(WCHAR *a1, unsigned int a2)
{
  size_t v4; // [esp-8h] [ebp-10h]
  unsigned __int16 *v5; // [esp+0h] [ebp-8h]
  PCWSTR v6; // [esp+0h] [ebp-8h]

  FileName_MakeLegal(v5);
  HIDWORD(v4) = a2;
  LODWORD(v4) = 260;
  PathCchAppend(a1, v4, v6);
  PathQualifyDef((char *)a1, a2, 0, 0);
}

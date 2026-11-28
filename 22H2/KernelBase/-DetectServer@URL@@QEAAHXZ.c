/*
 * XREFs of ?DetectServer@URL@@QEAAHXZ @ 0x180020BD4
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18002034C (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18001D580 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x1800201B0 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180020204 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x180021674 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 */

__int64 __fastcall URL::DetectServer(URL *this)
{
  URL *v2; // rcx
  BOOL IsLocalDrive; // eax
  unsigned int v4; // r8d
  URL *v6; // r9
  const unsigned __int16 *Char; // rax
  URL *v8; // rcx
  const unsigned __int16 *v9; // rax
  __int64 v10; // r9

  v2 = (URL *)(unsigned int)(*((_DWORD *)this + 4) - 9);
  if ( !(_DWORD)v2 )
  {
    IsLocalDrive = URL::IsLocalDrive(v2, *((const unsigned __int16 **)this + 1));
    if ( IsLocalDrive )
      *((_DWORD *)v6 + 5) |= 0x10000000u;
    else
      return (BOOL)URL::DetectSymbols(v6);
    return IsLocalDrive;
  }
  if ( (_DWORD)v2 != 1 )
    return (BOOL)URL::DefaultDetectServer(this);
  Char = URL::NextChar(v2, *((const unsigned __int16 **)this + 1));
  if ( *Char == 64 )
  {
    v9 = URL::NextChar(v8, Char + 1);
    *(_QWORD *)(v10 + 8) = v9;
  }
  else
  {
    return 0;
  }
  return v4;
}

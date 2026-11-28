/*
 * XREFs of ?_LoadIconState@CBackPropSheetPage@@IAEJXZ @ 0x69C9439C
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IAEJXZ @ 0x69C9447E (-_LoadState@CBackPropSheetPage@@IAEJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IconGetRegValueString@@YGHHPBU_GUID@@PBG1PAGI@Z @ 0x69C8FEED (-_IconGetRegValueString@@YGHHPBU_GUID@@PBG1PAGI@Z.c)
 */

int __thiscall CBackPropSheetPage::_LoadIconState(CBackPropSheetPage *this)
{
  int v1; // ebx
  char *v2; // esi
  unsigned int i; // edi
  int v4; // edx
  unsigned __int16 *v6; // [esp+0h] [ebp-424h]
  unsigned int v7; // [esp+0h] [ebp-424h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-420h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-420h]
  int v10; // [esp+Ch] [ebp-418h]
  WCHAR Dst[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR pszIconFile[260]; // [esp+218h] [ebp-20Ch] BYREF

  v1 = 0;
  v2 = (char *)this + 560;
  for ( i = 0; i < 0x104; i += 52 )
  {
    v4 = *(int *)((char *)&off_6982AA78 + i);
    pszIconFile[0] = 0;
    _IconGetRegValueString(
      v4,
      0,
      (int)L"DefaultIcon",
      (const struct _GUID *)((char *)&word_6982AA7C + i),
      pszIconFile,
      (const unsigned __int16 *)this,
      v6,
      (unsigned int)v8);
    v10 = PathParseIconLocationW(pszIconFile);
    if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u) )
    {
      StringCchCopyW(260, v2 - 524, Dst, (unsigned int)v6, v8);
      StringCchCopyW(260, v2, Dst, v7, v9);
      *((_DWORD *)v2 - 1) = v10;
      *((_DWORD *)v2 + 130) = v10;
    }
    else
    {
      v1 = -2147467259;
    }
    v2 += 1048;
  }
  return v1;
}

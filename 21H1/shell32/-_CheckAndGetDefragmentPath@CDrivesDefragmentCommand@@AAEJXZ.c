/*
 * XREFs of ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AAEJXZ @ 0x69ADBD5A
 * Callers:
 *     ?GetState@CDrivesDefragmentCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69ADB600 (-GetState@CDrivesDefragmentCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CDrivesDefragmentCommand::_CheckAndGetDefragmentPath(CDrivesDefragmentCommand *this)
{
  WCHAR *v2; // esi
  int result; // eax
  size_t v4; // [esp-10h] [ebp-484h]
  size_t v5; // [esp-Ch] [ebp-480h]
  size_t v6; // [esp-4h] [ebp-478h]
  const WCHAR *v7; // [esp+0h] [ebp-474h]
  int v8; // [esp+Ch] [ebp-468h] BYREF
  WCHAR Dst[280]; // [esp+10h] [ebp-464h] BYREF
  WCHAR Src[280]; // [esp+240h] [ebp-234h] BYREF

  LODWORD(v6) = 560;
  v2 = (WCHAR *)((char *)this + 60);
  *((_WORD *)this + 30) = 0;
  memset(Src, 0, v6);
  LODWORD(v4) = 560;
  memset(Dst, 0, v4);
  v8 = 560;
  if ( (int)SKGetValueW(2, L"MyComputer\\defragpath", 0, 0, Src, &v8) < 0
    || !ExpandEnvironmentStringsW(Src, Dst, 0x118u)
    || (result = StringCchPrintfW((va_list)this, v2, 260, Dst, *((_DWORD *)this + 145) + 65), result < 0) )
  {
    if ( GetSystemDirectoryW(v2, 0x104u)
      && (HIDWORD(v5) = v2, LODWORD(v5) = 260, PathCchCombine(v2, v5, L"dfrgui.exe", v7) >= 0) )
    {
      return 0;
    }
    else
    {
      result = -2147467259;
      *v2 = 0;
    }
  }
  return result;
}

/*
 * XREFs of ?CopyRundllTarget@@YGJPBGPAGI@Z @ 0x69A71807
 * Callers:
 *     ?_ExeFromCmd@@YGJPBGW4EvaluateSystemCommandTemplateOptions@@PAPAG@Z @ 0x69A6FFB8 (-_ExeFromCmd@@YGJPBGW4EvaluateSystemCommandTemplateOptions@@PAPAG@Z.c)
 * Callees:
 *     ?_PathFindInSystem@@YGJPBGPAGI@Z @ 0x698E06AC (-_PathFindInSystem@@YGJPBGPAGI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?PathIsAbsolute@@YGHPBG@Z @ 0x699603A1 (-PathIsAbsolute@@YGHPBG@Z.c)
 *     ?_CopyExe@@YGJPAGIPBGI@Z @ 0x699603CD (-_CopyExe@@YGJPAGIPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PathFileExists@@YGJPBG@Z @ 0x69A72662 (-_PathFileExists@@YGJPBG@Z.c)
 */

int __userpurge CopyRundllTarget@<eax>(
        WCHAR *a1@<edx>,
        WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  PWSTR v7; // eax
  int v8; // edi
  const unsigned __int16 *v9; // ecx
  const unsigned __int16 *v11; // [esp+0h] [ebp-10h]
  unsigned __int16 *v12; // [esp+0h] [ebp-10h]
  unsigned int v13; // [esp+4h] [ebp-Ch]
  const unsigned __int16 *v14; // [esp+4h] [ebp-Ch]
  LPWSTR ppwsz; // [esp+8h] [ebp-8h] BYREF

  v7 = StrChrW(a2, 0x2Cu);
  if ( !v7 )
    return -2147024894;
  v8 = _CopyExe(a1, a2, v7 - a2, v11, v13);
  if ( v8 < 0 )
    return v8;
  PathUnquoteSpacesW(a1);
  if ( !*PathFindExtensionW(a1) )
    StringCchCatW(260, a1, L".dll", (unsigned int)v12, v14);
  if ( PathIsAbsolute((int)a1) )
    return _PathFileExists(v12);
  if ( !PathIsFileSpecW(a1) )
    return -2147024894;
  v8 = SHStrDupW(a1, &ppwsz);
  if ( v8 >= 0 )
  {
    v8 = _PathFindInSystem((const struct _GUID *)a1, ppwsz, v9, v12, (unsigned int)v14);
    CoTaskMemFree(ppwsz);
  }
  return v8;
}

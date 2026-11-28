/*
 * XREFs of ?SetWallpaper@CActiveDesktop@@UAGJPBGK@Z @ 0x69C75530
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PathExpandEnvStringsWrap@@YGJPAGK@Z @ 0x69C92B38 (-PathExpandEnvStringsWrap@@YGJPAGK@Z.c)
 */

int __userpurge CActiveDesktop::SetWallpaper@<eax>(
        unsigned int a1@<ebx>,
        CActiveDesktop *this,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int v4; // esi
  unsigned __int16 *v6; // [esp-4h] [ebp-218h]
  unsigned int v7; // [esp-4h] [ebp-218h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-214h]
  unsigned int v9; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-214h]
  unsigned __int16 v11[260]; // [esp+8h] [ebp-20Ch] BYREF

  v4 = -2147024809;
  if ( (*((_DWORD *)this + 274)
     || SHRestrictionLookup(
          1073741841,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber))
    && (a4 & 0x4000000) == 0 )
  {
    return 1;
  }
  if ( a3 )
  {
    v4 = StringCchCopyW(260, (char *)v11, a3, a1, v8);
    if ( v4 >= 0 )
    {
      v4 = PathExpandEnvStringsWrap(v6, v9);
      if ( v4 >= 0 )
      {
        v4 = StringCchCopyW(260, (char *)this + 24, v11, v7, v10);
        *((_DWORD *)this + 270) = 1;
      }
    }
  }
  return v4;
}

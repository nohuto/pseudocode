/*
 * XREFs of ?_GetDefaultUserPictureBytes@@YGJPAPAXPAKPAGK@Z @ 0x69CAF432
 * Callers:
 *     _SHGetUserPictureBytes@28 @ 0x69CB00C1 (_SHGetUserPictureBytes@28.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDefaultUserPicturePath@@YGJPAGK@Z @ 0x69CAF4B0 (-_GetDefaultUserPicturePath@@YGJPAGK@Z.c)
 *     ?_GetImageBytes@@YGJPBGPAPAXPAK@Z @ 0x69CAF508 (-_GetImageBytes@@YGJPBGPAPAXPAK@Z.c)
 */

int __userpurge _GetDefaultUserPictureBytes@<eax>(
        const unsigned __int16 *a1@<edx>,
        void **a2,
        unsigned int *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int DefaultUserPicturePath; // edi
  unsigned __int16 *v7; // [esp+0h] [ebp-21Ch]
  void **v8; // [esp+0h] [ebp-21Ch]
  unsigned int v9; // [esp+0h] [ebp-21Ch]
  unsigned int v10; // [esp+4h] [ebp-218h]
  unsigned int *v11; // [esp+4h] [ebp-218h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-218h]
  unsigned __int16 v14[260]; // [esp+10h] [ebp-20Ch] BYREF

  DefaultUserPicturePath = _GetDefaultUserPicturePath(v7, v10);
  if ( DefaultUserPicturePath >= 0 )
  {
    DefaultUserPicturePath = _GetImageBytes(a1, v8, v11);
    if ( DefaultUserPicturePath >= 0 && a2 && StringCchCopyW((int)a3, (char *)a2, v14, v9, v12) < 0 )
      *(_WORD *)a2 = 0;
  }
  return DefaultUserPicturePath;
}

/*
 * XREFs of ?_GetDefaultGuestPictureBytes@@YGJPAPAXPAKPAGK@Z @ 0x69CAF3B4
 * Callers:
 *     _SHGetUserPictureBytes@28 @ 0x69CB00C1 (_SHGetUserPictureBytes@28.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetDefaultGuestPicturePath@@YGJPAGK@Z @ 0x69CAF1B7 (-SHGetDefaultGuestPicturePath@@YGJPAGK@Z.c)
 *     ?_GetImageBytes@@YGJPBGPAPAXPAK@Z @ 0x69CAF508 (-_GetImageBytes@@YGJPBGPAPAXPAK@Z.c)
 */

int __userpurge _GetDefaultGuestPictureBytes@<eax>(
        const unsigned __int16 *a1@<edx>,
        va_list a2@<edi>,
        void **a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int ImageBytes; // edi
  void **v8; // [esp+0h] [ebp-21Ch]
  unsigned int v9; // [esp+0h] [ebp-21Ch]
  unsigned int *v10; // [esp+4h] [ebp-218h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-218h]
  unsigned __int16 v13[260]; // [esp+10h] [ebp-20Ch] BYREF

  ImageBytes = SHGetDefaultGuestPicturePath(v13, a2);
  if ( ImageBytes >= 0 )
  {
    ImageBytes = _GetImageBytes(a1, v8, v10);
    if ( ImageBytes >= 0 && a3 && StringCchCopyW((int)a4, (char *)a3, v13, v9, v11) < 0 )
      *(_WORD *)a3 = 0;
  }
  return ImageBytes;
}

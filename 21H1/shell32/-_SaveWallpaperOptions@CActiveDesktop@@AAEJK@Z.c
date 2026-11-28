/*
 * XREFs of ?_SaveWallpaperOptions@CActiveDesktop@@AAEJK@Z @ 0x69C75A96
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AAEJK@Z @ 0x69C75954 (-_SaveSettings@CActiveDesktop@@AAEJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WriteWallpaperStyleToReg@@YGJK@Z @ 0x69C756B8 (-WriteWallpaperStyleToReg@@YGJK@Z.c)
 */

int __userpurge CActiveDesktop::_SaveWallpaperOptions@<eax>(char **this@<ecx>, int a2@<esi>, unsigned int a3)
{
  int v4; // edi
  LPVOID ppv; // [esp+8h] [ebp-8h] BYREF

  v4 = 0;
  if ( this[272] )
  {
    v4 = WriteWallpaperStyleToReg(this[268]);
    if ( v4 >= 0
      && CoCreateInstance(&CLSID_DesktopWallpaper, 0, 4u, &_GUID_b92b56a9_8b55_4e14_9a89_0199bbb6f93b, &ppv) >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, char *, int))(*(_DWORD *)ppv + 40))(
             *(_DWORD *)(*(_DWORD *)ppv + 40),
             ppv,
             this[268],
             a2);
      if ( v4 >= 0 )
        this[272] = 0;
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v4;
}

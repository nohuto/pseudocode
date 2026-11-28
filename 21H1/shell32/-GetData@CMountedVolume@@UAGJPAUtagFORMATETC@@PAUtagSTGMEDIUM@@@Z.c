/*
 * XREFs of ?GetData@CMountedVolume@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B34CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 */

int __userpurge CMountedVolume::GetData@<eax>(
        int a1@<edi>,
        CMountedVolume *this,
        struct tagFORMATETC *a3,
        struct tagSTGMEDIUM *a4)
{
  int v4; // esi
  __int16 v5; // ax
  HBITMAP v6; // eax
  SIZE_T v8; // [esp-8h] [ebp-10h]
  unsigned int v9; // [esp-4h] [ebp-Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-8h]

  v4 = -2147467259;
  IDLData_InitializeClipboardFormats();
  if ( *((_WORD *)this + 4) )
  {
    HIDWORD(v8) = a1;
    a4->hBitmap = 0;
    a4->pUnkForRelease = 0;
    v5 = g_cfMountedVolume;
    a4->tymed = 1;
    if ( v5 == a3->cfFormat && (a3->tymed & 1) != 0 )
    {
      LODWORD(v8) = 542;
      v6 = (HBITMAP)GlobalAlloc(0x40u, v8);
      a4->hBitmap = v6;
      if ( v6 )
      {
        *(_DWORD *)v6 = 20;
        *((_DWORD *)v6 + 4) = 1;
        return StringCchCopyW(260, (char *)v6 + 20, (unsigned __int16 *)this + 4, v9, v10);
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return v4;
}

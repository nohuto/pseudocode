/*
 * XREFs of _ImageList_Add@12 @ 0x69CEE391
 * Callers:
 *     ?ImageList_LoadMirroredImage@@YGPAU_IMAGELIST@@PAUHINSTANCE__@@PBGHHKII@Z @ 0x69A5E53E (-ImageList_LoadMirroredImage@@YGPAU_IMAGELIST@@PAUHINSTANCE__@@PBGHHKII@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IAEXXZ @ 0x69B9A8C8 (-CreateStandardImageList@CRegTreeOptions@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall ImageList_Add(HIMAGELIST himl, HBITMAP hbmImage, HBITMAP hbmMask)
{
  int (__thiscall *v3)(_DWORD, HIMAGELIST, HBITMAP, HBITMAP); // esi

  v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, HBITMAP, HBITMAP))dword_69D43420;
  if ( dword_69D43420 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D43420, "ImageList_Add");
    v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, HBITMAP, HBITMAP))dword_69D43420;
  }
  if ( v3 )
    return v3(v3, himl, hbmImage, hbmMask);
  else
    return -1;
}

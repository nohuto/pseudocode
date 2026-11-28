/*
 * XREFs of ?_DoExtract@CHomeGroupMachineImage@@AAEJPAPAUHICON__@@0I@Z @ 0x69C633A0
 * Callers:
 *     ?Extract@CHomeGroupMachineImage@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69C62070 (-Extract@CHomeGroupMachineImage@@UAGJPBGIPAPAUHICON__@@1I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z @ 0x69CC0151 (-CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z.c)
 */

int __thiscall CHomeGroupMachineImage::_DoExtract(CHomeGroupMachineImage *this, HICON *a2, HICON *a3, unsigned int a4)
{
  HGDIOBJ *v4; // esi
  int IconFromStreamWithWIC; // ebx
  struct IStream *v7; // ecx
  IStream *v8; // eax
  struct IStream *v9; // ecx
  IStream *v10; // edi
  bool v12; // [esp+0h] [ebp-14h]
  HICON *v13; // [esp+4h] [ebp-10h]
  struct IStream *v14; // [esp+10h] [ebp-4h]

  v4 = (HGDIOBJ *)a2;
  if ( !a2 && !a3 )
    return -2147024809;
  IconFromStreamWithWIC = 0;
  if ( a2 )
  {
    *a2 = 0;
    if ( *((_WORD *)this + 28) == 65 )
    {
      v7 = SHCreateMemStream(*((const BYTE **)this + 17), *((_DWORD *)this + 16));
      v14 = v7;
    }
    else
    {
      if ( *((_WORD *)this + 20) != 65 )
        return -2147024882;
      v7 = SHCreateMemStream(*((const BYTE **)this + 13), *((_DWORD *)this + 12));
      v14 = v7;
    }
    if ( !v7 )
      return -2147024882;
    IconFromStreamWithWIC = CreateIconFromStreamWithWIC(
                              (struct IWICImagingFactory *)(unsigned __int16)a4,
                              v7,
                              (unsigned int)a2,
                              v12,
                              v13);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IStream *))v14->Release)(v14->Release, v14);
    if ( IconFromStreamWithWIC < 0 )
      return IconFromStreamWithWIC;
    v4 = (HGDIOBJ *)a2;
  }
  if ( !a3 )
    return IconFromStreamWithWIC;
  *a3 = 0;
  if ( HIWORD(a4) == 16 && *((_WORD *)this + 20) == 65 )
  {
    v8 = SHCreateMemStream(*((const BYTE **)this + 13), *((_DWORD *)this + 12));
    goto LABEL_18;
  }
  if ( *((_WORD *)this + 28) != 65 )
    return -2147024882;
  v8 = SHCreateMemStream(*((const BYTE **)this + 17), *((_DWORD *)this + 16));
LABEL_18:
  v10 = v8;
  if ( !v8 )
    return -2147024882;
  IconFromStreamWithWIC = CreateIconFromStreamWithWIC(
                            (struct IWICImagingFactory *)HIWORD(a4),
                            v9,
                            (unsigned int)a3,
                            v12,
                            v13);
  if ( IconFromStreamWithWIC < 0 && v4 )
    DeleteObject(*v4);
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v10->Release)(v10->Release, v10);
  return IconFromStreamWithWIC;
}

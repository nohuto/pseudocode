/*
 * XREFs of sub_1803AB420 @ 0x1803AB420
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_264 @ 0x1802684D0 (SHELL32_264.c)
 *     sub_1803AC6F8 @ 0x1803AC6F8 (sub_1803AC6F8.c)
 *     sub_1803AC7F4 @ 0x1803AC7F4 (sub_1803AC7F4.c)
 */

signed int __fastcall sub_1803AB420(__int64 a1, HWND a2, UINT a3, LPCITEMIDLIST *a4, IID *riid, __int64 a6, void **ppv)
{
  signed int result; // eax
  __int64 v8; // rax
  __int64 v9; // rax
  const ITEMIDLIST *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  _DWORD *v14; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  OLECHAR v16[1024]; // [rsp+80h] [rbp-80h] BYREF

  result = -2147024809;
  *ppv = 0LL;
  if ( a3 && a4 )
  {
    v8 = *(_QWORD *)&riid->Data1 - 136442LL;
    if ( *(_QWORD *)&riid->Data1 == 136442LL )
      v8 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( v8 )
    {
      v9 = *(_QWORD *)&riid->Data1 - 136420LL;
      if ( *(_QWORD *)&riid->Data1 == 136420LL )
        v9 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( v9 )
      {
        v11 = *(_QWORD *)&riid->Data1 - 270LL;
        if ( *(_QWORD *)&riid->Data1 == 270LL )
          v11 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
        if ( v11 )
        {
          v12 = *(_QWORD *)&riid->Data1 - 136448LL;
          if ( *(_QWORD *)&riid->Data1 == 136448LL )
            v12 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
          if ( v12 )
          {
            v13 = *(_QWORD *)&riid->Data1 - 0x4B889599973810AELL;
            if ( *(_QWORD *)&riid->Data1 == 0x4B889599973810AELL )
              v13 = *(_QWORD *)riid->Data4 + 0x25AD6A731691B262LL;
            if ( v13 )
            {
              return -2147467262;
            }
            else
            {
              v14 = sub_1800B8AC0(0x10uLL);
              if ( v14 )
              {
                v14[3] = 0;
                *(_QWORD *)v14 = &off_1805E28A0;
                v14[2] = 1;
              }
              *ppv = v14;
              return v14 == 0LL ? 0x8007000E : 0;
            }
          }
          else
          {
            result = sub_1803AC7F4(a1, *a4, v16);
            if ( result >= 0 )
              return SHELL32_264(0LL, 0LL, 0LL, v16, riid, ppv);
          }
        }
        else
        {
          return SHCreateDataObject(*(LPCITEMIDLIST *)(a1 + 88), a3, a4, 0LL, riid, ppv);
        }
      }
      else
      {
        pdcm.hwnd = a2;
        if ( a1 )
          pdcm.pcmcb = (IContextMenuCB *)(a1 + 16);
        else
          pdcm.pcmcb = 0LL;
        v10 = *(const ITEMIDLIST **)(a1 + 88);
        pdcm.punkAssociationInfo = 0LL;
        pdcm.cKeys = 0;
        pdcm.aKeys = 0LL;
        pdcm.psf = (IShellFolder *)a1;
        pdcm.pidlFolder = v10;
        pdcm.cidl = a3;
        pdcm.apidl = a4;
        return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
    }
    else
    {
      return sub_1803AC6F8(a1, (unsigned int)*a4, (_DWORD)a2, (_DWORD)riid, (__int64)ppv);
    }
  }
  return result;
}

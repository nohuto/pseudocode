/*
 * XREFs of sub_1803DA500 @ 0x1803DA500
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     sub_1800F602C @ 0x1800F602C (sub_1800F602C.c)
 *     sub_1800F8330 @ 0x1800F8330 (sub_1800F8330.c)
 *     sub_1800F8374 @ 0x1800F8374 (sub_1800F8374.c)
 *     sub_1800F855C @ 0x1800F855C (sub_1800F855C.c)
 *     sub_18010FE48 @ 0x18010FE48 (sub_18010FE48.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_264 @ 0x1802684D0 (SHELL32_264.c)
 *     sub_1803DB3AC @ 0x1803DB3AC (sub_1803DB3AC.c)
 *     sub_1804BDD08 @ 0x1804BDD08 (sub_1804BDD08.c)
 */

__int64 __fastcall sub_1803DA500(
        __int64 a1,
        HWND a2,
        UINT a3,
        unsigned __int16 **a4,
        IID *riid,
        __int64 a6,
        void **ppv)
{
  int v10; // ebx
  unsigned __int16 *v11; // rax
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  int v21; // esi
  int v22; // r8d
  IID *v24; // [rsp+20h] [rbp-E0h]
  HWND v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v27[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStart[512]; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v29[1120]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v25[0] = a2;
  v10 = -2147024809;
  *ppv = 0LL;
  if ( a3 && a4 )
  {
    v11 = sub_1800F602C(*a4);
    a2 = v25[0];
    v12 = (__int64)v11;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = *(_QWORD *)&riid->Data1 - 136427LL;
    if ( *(_QWORD *)&riid->Data1 == 136427LL )
      v13 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v13 )
      goto LABEL_36;
    v14 = *(_QWORD *)&riid->Data1 - 136442LL;
    if ( *(_QWORD *)&riid->Data1 == 136442LL )
      v14 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( v14 )
    {
      v15 = *(_QWORD *)&riid->Data1 - 136420LL;
      if ( *(_QWORD *)&riid->Data1 == 136420LL )
        v15 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( !v15 )
      {
        pdcm.hwnd = a2;
        if ( a1 == 32 )
          pdcm.pcmcb = 0LL;
        else
          pdcm.pcmcb = (IContextMenuCB *)(a1 + 24);
        pdcm.pidlFolder = *(LPCITEMIDLIST *)(a1 + 72);
        pdcm.punkAssociationInfo = 0LL;
        pdcm.cKeys = 0;
        pdcm.aKeys = 0LL;
        pdcm.psf = (IShellFolder *)(a1 & -(__int64)(a1 != 32));
        pdcm.cidl = a3;
        pdcm.apidl = (LPCITEMIDLIST *)a4;
        return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
      v17 = *(_QWORD *)&riid->Data1 - 270LL;
      if ( *(_QWORD *)&riid->Data1 == 270LL )
        v17 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( !v17 )
        return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(a1 + 72), a3, (LPCITEMIDLIST *)a4, 0LL, riid, ppv);
      v18 = *(_QWORD *)&riid->Data1 - 136448LL;
      if ( *(_QWORD *)&riid->Data1 == 136448LL )
        v18 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( v18 )
      {
        v19 = *(_QWORD *)&riid->Data1 - 0x4B889599973810AELL;
        if ( *(_QWORD *)&riid->Data1 == 0x4B889599973810AELL )
          v19 = *(_QWORD *)riid->Data4 + 0x25AD6A731691B262LL;
        if ( v19 )
        {
          return (unsigned int)-2147467262;
        }
        else
        {
          v20 = sub_1800B8AC0(0x10uLL);
          if ( v20 )
          {
            v20[1] = 1LL;
            *v20 = &off_1805E28A0;
          }
          else
          {
            v20 = 0LL;
          }
          *ppv = v20;
          return v20 == 0LL ? 0x8007000E : 0;
        }
      }
      else
      {
        v10 = sub_18010FE48(v12, pszStart);
        if ( v10 >= 0 )
          return (unsigned int)SHELL32_264(0LL, 0LL, 0LL, pszStart, riid, ppv);
      }
    }
    else
    {
LABEL_36:
      v10 = sub_1800F8374(v12, 0, pszStart, (__int64)a4, v25, v27, 0x104u);
      if ( v10 >= 0 )
      {
        if ( !v27[0] )
          v10 = sub_1800F8330(v12, v27);
        if ( v10 >= 0 )
        {
          v21 = (int)v25[0];
          if ( !LODWORD(v25[0]) && !(unsigned __int8)sub_1803DB3AC(a1 - 32, pszStart) )
            v21 = -1;
          LODWORD(v24) = v21;
          v10 = sub_180093F10(v29, 554LL, (const char *)L"%s,%d,%s", pszStart, v24, v27);
          if ( v10 >= 0 )
          {
            if ( StrChrW_0(pszStart, 0x2Cu) )
              v10 = -2147024809;
            if ( v10 >= 0 )
            {
              LOBYTE(v22) = sub_1800F855C(v12);
              return (unsigned int)sub_1804BDD08((unsigned int)v29, v21, v22, (_DWORD)riid, (__int64)ppv);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}

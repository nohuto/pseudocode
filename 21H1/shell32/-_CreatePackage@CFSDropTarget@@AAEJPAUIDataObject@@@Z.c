/*
 * XREFs of ?_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z @ 0x69C08E8B
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathYetAnotherMakeUniqueName@16 @ 0x69A7E080 (_PathYetAnotherMakeUniqueName@16.c)
 *     ?CopyRemainderOfStreamToFile@@YGJPAUIStream@@PBG_K@Z @ 0x69C078ED (-CopyRemainderOfStreamToFile@@YGJPAUIStream@@PBG_K@Z.c)
 *     ?DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z @ 0x69C07A28 (-DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z.c)
 *     ?PositionItemFromName@@YGXPAUIFolderView2@@PBGPAUIDataObject@@PBUtagPOINT@@@Z @ 0x69C084A1 (-PositionItemFromName@@YGXPAUIFolderView2@@PBGPAUIDataObject@@PBUtagPOINT@@@Z.c)
 *     ?StringReadFromStream@@YGJPAUIStream@@PADI@Z @ 0x69C0891A (-StringReadFromStream@@YGJPAUIStream@@PADI@Z.c)
 */

HRESULT __thiscall CFSDropTarget::_CreatePackage(IUnknown **this, struct IDataObject *a2)
{
  HRESULT v3; // edi
  IDataObject_vtbl *v4; // eax
  struct IStream *v5; // ecx
  struct IStream *v6; // ecx
  int v7; // eax
  unsigned int v8; // ecx
  IUnknown *v9; // ecx
  size_t v11; // [esp-8h] [ebp-86Ch]
  char *v12; // [esp+0h] [ebp-864h]
  char *v13; // [esp+0h] [ebp-864h]
  unsigned __int16 *v14; // [esp+0h] [ebp-864h]
  union _ULARGE_INTEGER v15; // [esp+0h] [ebp-864h]
  struct IDataObject *v16; // [esp+0h] [ebp-864h]
  unsigned int v17; // [esp+4h] [ebp-860h]
  unsigned int v18; // [esp+4h] [ebp-860h]
  int v19; // [esp+4h] [ebp-860h]
  const struct tagPOINT *v20; // [esp+4h] [ebp-860h]
  unsigned int v21[5]; // [esp+10h] [ebp-854h] BYREF
  int v22; // [esp+24h] [ebp-840h] BYREF
  IStorage *ppstgOpen; // [esp+28h] [ebp-83Ch] BYREF
  LPLOCKBYTES pplkbyt; // [esp+30h] [ebp-834h] BYREF
  void *v25; // [esp+34h] [ebp-830h] BYREF
  struct IStream *v26; // [esp+38h] [ebp-82Ch] BYREF
  unsigned int v27; // [esp+3Ch] [ebp-828h] BYREF
  WCHAR pszPath[260]; // [esp+40h] [ebp-824h] BYREF
  WCHAR pwszDst[260]; // [esp+248h] [ebp-61Ch] BYREF
  WCHAR pszUniqueName[260]; // [esp+450h] [ebp-414h] BYREF
  CHAR pszSrc[260]; // [esp+658h] [ebp-20Ch] BYREF
  unsigned int v32[65]; // [esp+75Ch] [ebp-108h] BYREF

  v3 = CreateILockBytesOnHGlobal(0, 1, &pplkbyt);
  if ( v3 >= 0 )
  {
    v22 = 8;
    v3 = StgCreateDocfileOnILockBytes(pplkbyt, 0x1012u, 0, &ppstgOpen);
    if ( v3 >= 0 )
    {
      v21[1] = 0;
      v21[3] = -1;
      LOWORD(v21[0]) = word_69D42822;
      v4 = a2->__vftable;
      v21[2] = 1;
      v21[4] = 8;
      v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int *, int *))v4->GetDataHere)(
             v4->GetDataHere,
             a2,
             v21,
             &v22);
      if ( v3 >= 0 )
      {
        v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, const OLECHAR *, void *, DWORD, DWORD, IStream **), IStorage *, int *, _DWORD, int, _DWORD, void **))ppstgOpen->OpenStream)(
               ppstgOpen->OpenStream,
               ppstgOpen,
               dword_69893A3C,
               0,
               18,
               0,
               &v25);
        if ( v3 >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, struct IStream **, int, _DWORD))(*(_DWORD *)v25 + 12))(
                 *(_DWORD *)(*(_DWORD *)v25 + 12),
                 v25,
                 &v26,
                 4,
                 0) < 0
            || (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, _DWORD))(*(_DWORD *)v25 + 12))(
                 *(_DWORD *)(*(_DWORD *)v25 + 12),
                 v25,
                 &v27,
                 2,
                 0) < 0
            || (_WORD)v27 != 2
            || StringReadFromStream(pszSrc, (int)v25, v5, v12, v17) < 0
            || StringReadFromStream(v32, (int)v25, v6, v13, v18) < 0
            || (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, _DWORD))(*(_DWORD *)v25 + 12))(
                 *(_DWORD *)(*(_DWORD *)v25 + 12),
                 v25,
                 &v27,
                 2,
                 0) < 0
            || (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, _DWORD))(*(_DWORD *)v25 + 12))(
                 *(_DWORD *)(*(_DWORD *)v25 + 12),
                 v25,
                 &v27,
                 2,
                 0) < 0
            || (_WORD)v27 != 3
            || (*(int (__thiscall **)(_DWORD, void *, struct IStream **, int, _DWORD))(*(_DWORD *)v25 + 12))(
                 *(_DWORD *)(*(_DWORD *)v25 + 12),
                 v25,
                 &v26,
                 4,
                 0) < 0 )
          {
            goto LABEL_24;
          }
          v7 = (int)v26;
          if ( (unsigned int)v26 >= 0x104 )
            v7 = 260;
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, _DWORD))(*(_DWORD *)v25 + 12))(
                 *(_DWORD *)(*(_DWORD *)v25 + 12),
                 v25,
                 v32,
                 v7,
                 0) >= 0
            && (*(int (__thiscall **)(_DWORD, void *, struct IStream **, int, _DWORD))(*(_DWORD *)v25 + 12))(
                 *(_DWORD *)(*(_DWORD *)v25 + 12),
                 v25,
                 &v26,
                 4,
                 0) >= 0 )
          {
            DisplayNameOfFolder((IBindCtx_vtbl *)0x8000, this[5], pszPath, v8, v14, v19);
            SHAnsiToUnicode(pszSrc, pwszDst, 260);
            HIDWORD(v11) = pwszDst;
            LODWORD(v11) = 260;
            PathCchAppend(pszPath, v11, (PCWSTR)v15.LowPart);
            if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszPath, 0, pwszDst) )
            {
              v3 = CopyRemainderOfStreamToFile(pszUniqueName, v26, 0, v15);
              if ( v3 >= 0 )
              {
                SHChangeNotify(2, 5u, pszUniqueName, 0);
                if ( this[16] )
                {
                  v9 = this[20];
                  if ( v9 )
                    PositionItemFromName(
                      pszUniqueName,
                      v9,
                      (struct IFolderView2 *)a2,
                      this[17] != 0 ? (const unsigned __int16 *)this + 36 : 0,
                      v16,
                      v20);
                }
              }
            }
            else
            {
              v3 = -2147467259;
            }
          }
          else
          {
LABEL_24:
            v3 = -2147418113;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStorage *))ppstgOpen->Release)(
        ppstgOpen->Release,
        ppstgOpen);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPLOCKBYTES))pplkbyt->Release)(
      pplkbyt->Release,
      pplkbyt);
  }
  return v3;
}

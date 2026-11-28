/*
 * XREFs of ?Save@CImageData@@UAGJPBGH@Z @ 0x69AF6B50
 * Callers:
 *     <none>
 * Callees:
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z @ 0x69A0E1F7 (-_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z.c)
 *     ?DiscardEdit@CImageData@@UAGJXZ @ 0x69AF6190 (-DiscardEdit@CImageData@@UAGJXZ.c)
 *     ?Reload@CDecodeStream@@QAEXXZ @ 0x69AF692A (-Reload@CDecodeStream@@QAEXXZ.c)
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IAEJPBGPAU_GUID@@@Z @ 0x69AF720F (-_GetDataFormatFromPath@CEncoderInfo@@IAEJPBGPAU_GUID@@@Z.c)
 *     ?_MakeTempFile@CImageData@@AAEJPAG@Z @ 0x69AF7354 (-_MakeTempFile@CImageData@@AAEJPAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AAEJPBG@Z @ 0x69AF75A2 (-_ReplaceFile@CImageData@@AAEJPBG@Z.c)
 *     _IsSameFile@8 @ 0x69C27254 (_IsSameFile@8.c)
 */

HRESULT __stdcall CImageData::Save(CImageData *this, IStream *pszStr1, int a3)
{
  IStream *v3; // ecx
  HRESULT v4; // edi
  const WCHAR *v5; // edx
  CImageData *v6; // esi
  int TempFile; // eax
  const WCHAR *v8; // ecx
  int v9; // eax
  CImageData *v10; // esi
  void (__thiscall ***v11)(_DWORD, int); // edi
  CDecodeStream *v12; // ecx
  int v14; // [esp+Ch] [ebp-22Ch]
  unsigned int v15; // [esp+10h] [ebp-228h]
  struct _GUID v16; // [esp+14h] [ebp-224h] BYREF
  IStream *ppstm; // [esp+24h] [ebp-214h] BYREF
  WCHAR pszFile[262]; // [esp+28h] [ebp-210h] BYREF

  v3 = pszStr1;
  ppstm = pszStr1;
  if ( !*((_DWORD *)this + 11) || !*((_DWORD *)this + 15) )
    return -2147467259;
  if ( !pszStr1 && !*(_WORD *)(*((_DWORD *)this + 9) + 24) )
    return -2147024773;
  v5 = (const WCHAR *)(*((_DWORD *)this + 9) + 24);
  v16 = *(struct _GUID *)((char *)this + 92);
  if ( *v5 )
  {
    if ( !pszStr1 || !IsSameFile((LPCWSTR)pszStr1, v5) )
    {
      v14 = 1;
      v6 = (CImageData *)((char *)this - 4);
      TempFile = CImageData::_MakeTempFile((CImageData *)((char *)this - 4), pszFile);
      v8 = pszFile;
      goto LABEL_13;
    }
    v3 = ppstm;
  }
  v9 = 0;
  v14 = 0;
  if ( *((_DWORD *)this + 30) )
  {
    v8 = (const WCHAR *)ppstm;
    v6 = (CImageData *)((char *)this - 4);
    goto LABEL_15;
  }
  TempFile = CEncoderInfo::_GetDataFormatFromPath((CImageData *)((char *)this + 12), (const unsigned __int16 *)v3, &v16);
  v8 = (const WCHAR *)ppstm;
  v6 = (CImageData *)((char *)this - 4);
LABEL_13:
  v4 = TempFile;
  if ( TempFile < 0 )
    return v4;
  v9 = v14;
LABEL_15:
  v4 = SHCreateStreamOnFileEx(v8, 0x1001u, v9 != 0 ? 0x106 : 0, 1, 0, &ppstm);
  if ( v4 >= 0 )
  {
    v4 = CImageData::_SaveImages(v6, ppstm, &v16);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))ppstm->Release)(ppstm->Release, ppstm);
    if ( v4 >= 0 )
    {
      if ( !v14 )
        goto LABEL_23;
      v10 = (CImageData *)((char *)this - 4);
      v4 = CImageData::_ReplaceFile((CImageData *)((char *)this - 4), pszFile);
      if ( v4 >= 0 )
      {
        CImageData::DiscardEdit((CImageData *)((char *)this - 4));
        v11 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 15);
        if ( v11 )
        {
          (**v11)(v11, 1);
          v10 = (CImageData *)((char *)this - 4);
        }
        v12 = (CDecodeStream *)*((_DWORD *)this + 9);
        *((_DWORD *)this + 15) = 0;
        *((_DWORD *)this + 11) = 0;
        CDecodeStream::Reload(v12);
        v15 = *((_DWORD *)this + 28);
        v4 = CImageData::Decode(v10, *((_DWORD *)this + 12), *((_DWORD *)this + 13), *((_DWORD *)this + 14));
        if ( v15 < *((_DWORD *)this + 27) )
          *((_DWORD *)this + 28) = v15;
LABEL_23:
        if ( v4 >= 0 )
          return v4;
      }
    }
  }
  if ( v14 )
    DeleteFileW(pszFile);
  return v4;
}

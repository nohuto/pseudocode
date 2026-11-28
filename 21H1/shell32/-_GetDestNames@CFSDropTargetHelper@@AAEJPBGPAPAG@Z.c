/*
 * XREFs of ?_GetDestNames@CFSDropTargetHelper@@AAEJPBGPAPAG@Z @ 0x69C0A1FE
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z @ 0x69C0A707 (-_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemapDestNamesA@@YGJPBGPBDPAPAG@Z @ 0x69C0867C (-RemapDestNamesA@@YGJPBGPBDPAPAG@Z.c)
 *     ?RemapDestNamesW@@YGJPBG0PAPAG@Z @ 0x69C08767 (-RemapDestNamesW@@YGJPBG0PAPAG@Z.c)
 */

HRESULT __thiscall CFSDropTargetHelper::_GetDestNames(
        CFSDropTargetHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT v3; // edi
  int v4; // ecx
  const WCHAR *v5; // eax
  HRESULT v6; // eax
  int v7; // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned int *, STGMEDIUM *); // ecx
  const CHAR *v9; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-38h]
  unsigned __int16 **v12; // [esp+4h] [ebp-34h]
  unsigned int v14[5]; // [esp+14h] [ebp-24h] BYREF
  STGMEDIUM v15; // [esp+28h] [ebp-10h] BYREF

  v14[3] = -1;
  v3 = 0;
  *a3 = 0;
  LOWORD(v14[0]) = word_69D42802;
  v4 = *((_DWORD *)this + 13);
  v14[2] = 1;
  v14[4] = 1;
  v14[1] = 0;
  if ( !(*(int (__thiscall **)(_DWORD, int, unsigned int *, STGMEDIUM *))(*(_DWORD *)v4 + 12))(
          *(_DWORD *)(*(_DWORD *)v4 + 12),
          v4,
          v14,
          &v15) )
  {
    v5 = (const WCHAR *)GlobalLock(v15.hBitmap);
    v6 = RemapDestNamesW(v5, (int)a2, (unsigned __int16 *)a3, v11, v12);
LABEL_5:
    v3 = v6;
    ReleaseStgMediumHGLOBAL(v7, &v15);
    return v3;
  }
  LOWORD(v14[0]) = word_69D42804;
  v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, STGMEDIUM *))(**((_DWORD **)this + 13) + 12);
  if ( !v8(v8, *((_DWORD *)this + 13), v14, &v15) )
  {
    v9 = (const CHAR *)GlobalLock(v15.hBitmap);
    v6 = RemapDestNamesA(v9, (int)a2, (unsigned __int16 *)a3, (const char *)v11, v12);
    goto LABEL_5;
  }
  return v3;
}

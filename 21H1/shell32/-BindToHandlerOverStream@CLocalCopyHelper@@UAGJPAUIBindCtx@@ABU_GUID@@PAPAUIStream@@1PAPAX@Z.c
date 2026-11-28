/*
 * XREFs of ?BindToHandlerOverStream@CLocalCopyHelper@@UAGJPAUIBindCtx@@ABU_GUID@@PAPAUIStream@@1PAPAX@Z @ 0x69B32E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_BindCtx_GetValue@PAG@@YGJPAUIBindCtx@@PBGPAPAG@Z @ 0x69B329F0 (--$_BindCtx_GetValue@PAG@@YGJPAUIBindCtx@@PBGPAPAG@Z.c)
 *     ?BindToHandlerWithExtensionAndStream@@YGJPBGPAUIStream@@PAUIBindCtx@@ABU_GUID@@3PAPAX@Z @ 0x69B32FBC (-BindToHandlerWithExtensionAndStream@@YGJPBGPAUIStream@@PAUIBindCtx@@ABU_GUID@@3PAPAX@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B348C5 (-_GetRemoteStream@CLocalCopyHelper@@IAEJW4LCFLAGS@@KPAUIBindCtx@@PAPAUIStream@@PAU_FILETIME@@@Z.c)
 */

HRESULT __stdcall CLocalCopyHelper::BindToHandlerOverStream(
        CLocalCopyHelper *this,
        struct IBindCtx *a2,
        struct IStream *a3,
        struct IStream **a4,
        struct IBindCtx *a5,
        struct _GUID *a6)
{
  HRESULT RemoteStream; // esi
  int (__thiscall *v7)(_DWORD, _DWORD, struct IBindCtx *, struct IStream *, struct IBindCtx *, struct _GUID *); // ecx
  void *v8; // eax
  struct IStream *v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-248h]
  void **v12; // [esp+4h] [ebp-244h]
  _BYTE v13[8]; // [esp+1Ch] [ebp-22Ch] BYREF
  LPBC ppbc; // [esp+24h] [ebp-224h] BYREF
  IStream *pstm; // [esp+28h] [ebp-220h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-21Ch] BYREF
  _BYTE v17[532]; // [esp+30h] [ebp-218h] BYREF
  int v18; // [esp+244h] [ebp-4h]

  pv = this;
  *a4 = 0;
  a6->Data1 = 0;
  ppbc = 0;
  v18 = 0;
  RemoteStream = CreateBindCtx(0, &ppbc);
  if ( RemoteStream >= 0 )
  {
    pstm = 0;
    LOBYTE(v18) = 1;
    RemoteStream = CLocalCopyHelper::_GetRemoteStream(0, (char *)pv - 4, ppbc, &pstm, v13);
    if ( RemoteStream >= 0 )
    {
      IStream_Reset(pstm);
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, struct IBindCtx *, struct IStream *, struct IBindCtx *, struct _GUID *))(**((_DWORD **)pv + 3) + 12);
      RemoteStream = v7(v7, *((_DWORD *)pv + 3), a2, a3, a5, a6);
      if ( RemoteStream == -2147467262 )
      {
        LOBYTE(v18) = 2;
        pv = 0;
        RemoteStream = _BindCtx_GetValue<unsigned short *>((int)ppbc, L"MimeType", (PWSTR *)&pv);
        if ( RemoteStream >= 0 )
        {
          if ( MIME_GetExtensionW(pv, v17, 260) )
            RemoteStream = BindToHandlerWithExtensionAndStream((const unsigned __int16 *)a2, a3, a5, a6, v11, v12);
          else
            RemoteStream = -2147467259;
        }
        LOBYTE(v18) = 3;
        v8 = pv;
        pv = 0;
        CoTaskMemFree(v8);
      }
      if ( RemoteStream >= 0 )
      {
        v9 = pstm;
        pstm = 0;
        *a4 = v9;
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pstm);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppbc);
  return RemoteStream;
}

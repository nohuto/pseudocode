/*
 * XREFs of ?_GetAppIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FA40
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UAGJKPAK@Z @ 0x69C5E810 (-GetDWORD@CFTAssocInfo@@UAGJKPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __thiscall CFTAssocInfo::_GetAppIcon(CFTAssocInfo *this, int a2, int *a3)
{
  HRESULT v3; // edi
  DWORD v4; // ecx
  size_t v6; // [esp-4h] [ebp-4D8h]
  HICON v7; // [esp-4h] [ebp-4D8h]
  UINT v8; // [esp+0h] [ebp-4D4h]
  UINT v9; // [esp+4h] [ebp-4D0h]
  WCHAR pszPath[2]; // [esp+Ch] [ebp-4C8h] BYREF
  int v11; // [esp+10h] [ebp-4C4h]
  void *ppv; // [esp+2C0h] [ebp-214h] BYREF
  int v13; // [esp+2C4h] [ebp-210h] BYREF
  _BYTE v14[520]; // [esp+2C8h] [ebp-20Ch] BYREF

  ppv = 0;
  v13 = (int)this;
  v3 = AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           v13 + 552,
           0,
           0);
    if ( v3 >= 0 )
    {
      v13 = 260;
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, _BYTE *, int *))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             64,
             2,
             0,
             v14,
             &v13);
      if ( v3 >= 0 )
      {
        LODWORD(v6) = 692;
        memset(pszPath, 0, v6);
        if ( (unsigned int)SHGetFileInfoW(pszPath, v4, (SHFILEINFOW *)0x111, v8, v9) )
        {
          v7 = *(HICON *)pszPath;
          *a3 = v11;
          DestroyIcon(v7);
          v3 = 0;
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}

/*
 * XREFs of ?_GetOpenWithInfo@CFTAssocInfo@@IAEJPAGK@Z @ 0x69C5FC61
 * Callers:
 *     ?GetString@CFTAssocInfo@@UAGJKPAGPAK@Z @ 0x69C5EDA0 (-GetString@CFTAssocInfo@@UAGJKPAGPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CFTAssocInfo::_GetOpenWithInfo(CFTAssocInfo *this, unsigned __int16 *a2, unsigned int a3)
{
  HRESULT v3; // edi
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  ppv = 0;
  v3 = AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v3 < 0 )
    goto LABEL_5;
  v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, char *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
         *(_DWORD *)(*(_DWORD *)ppv + 12),
         ppv,
         0,
         (char *)this + 552,
         0,
         0);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, unsigned __int16 *, unsigned int *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           64,
           4,
           0,
           a2,
           &a3);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( v3 < 0 )
LABEL_5:
    *a2 = 0;
  return v3;
}

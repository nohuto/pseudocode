/*
 * XREFs of ?GetBOOL@CFTAssocInfo@@UAGJKPAH@Z @ 0x69C5E540
 * Callers:
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FE8D (-_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z @ 0x69C0DB20 (-GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UAGKXZ @ 0x69C0DC90 (-Release@CFTAssocStore@@UAGKXZ.c)
 *     ?RSValueExist@CRegSupport@@UAEHPBG0@Z @ 0x69C11650 (-RSValueExist@CRegSupport@@UAEHPBG0@Z.c)
 *     ?_ExtIsAssociated@CFTAssocInfo@@IAEJPAH@Z @ 0x69C5F9DB (-_ExtIsAssociated@CFTAssocInfo@@IAEJPAH@Z.c)
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IAEJPAH@Z @ 0x69C60172 (-_IsBrowseInPlace@CFTAssocInfo@@IAEJPAH@Z.c)
 *     ?_IsBrowseInPlaceEnabled@CFTAssocInfo@@IAEJPAH@Z @ 0x69C601FA (-_IsBrowseInPlaceEnabled@CFTAssocInfo@@IAEJPAH@Z.c)
 *     ?_IsEditFlagSet@CFTAssocInfo@@IAEJKPAH@Z @ 0x69C6022E (-_IsEditFlagSet@CFTAssocInfo@@IAEJKPAH@Z.c)
 */

int __stdcall CFTAssocInfo::GetBOOL(CFTAssocInfo *this, unsigned int a2, int *a3)
{
  int AssocInfo; // esi
  int v4; // eax
  int v5; // eax
  bool v6; // zf
  CFTAssocStore *v8; // eax
  CFTAssocStore *v9; // ecx
  void *v10; // edi
  void *v11; // edi
  HKEY v13; // [esp-4h] [ebp-74h]
  CFTAssocStore *v14; // [esp+8h] [ebp-68h]
  int v15; // [esp+Ch] [ebp-64h]
  int v16; // [esp+Ch] [ebp-64h]
  HKEY phkResult; // [esp+10h] [ebp-60h] BYREF
  void *ppv; // [esp+14h] [ebp-5Ch] BYREF
  int v19; // [esp+18h] [ebp-58h] BYREF
  unsigned __int16 v20[40]; // [esp+1Ch] [ebp-54h] BYREF

  AssocInfo = -2147467259;
  v4 = *((_DWORD *)this + 268);
  phkResult = (HKEY)a3;
  v5 = v4 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return -2147024809;
    if ( a2 > 0x40 )
    {
      if ( a2 == 128 || a2 == 256 || a2 == 2048 || a2 == 4096 )
        return CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
      v6 = a2 == 0x4000;
LABEL_18:
      if ( v6 )
        return CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
      return -2147024809;
    }
    if ( a2 == 64 || a2 == 1 )
      return CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
    if ( a2 != 4 )
    {
      if ( a2 == 8 )
        return CFTAssocInfo::_IsBrowseInPlace(this, a3);
      if ( a2 != 16 )
      {
        v6 = a2 == 32;
        goto LABEL_18;
      }
      return CFTAssocInfo::_IsBrowseInPlaceEnabled(this, a3);
    }
    *a3 = CRegSupport::RSValueExist((CFTAssocInfo *)((char *)this + 4), 0, L"AlwaysShowExt");
    return 0;
  }
  switch ( a2 )
  {
    case 0x200u:
      return CFTAssocInfo::_ExtIsAssociated(this, a3);
    case 0x400u:
      phkResult = 0;
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 276, 0, 0x20019u, &phkResult) )
      {
        *a3 = 0;
      }
      else
      {
        v13 = phkResult;
        *a3 = 1;
        RegCloseKey(v13);
      }
      return 0;
    case 0x800u:
      v8 = (CFTAssocStore *)operator new(8u);
      v14 = v8;
      v9 = v8;
      if ( v8 )
      {
        *(_DWORD *)v8 = &CFTAssocStore::`vftable';
        *((_DWORD *)v8 + 1) = 1;
      }
      else
      {
        v9 = 0;
        v14 = 0;
      }
      if ( v9 )
      {
        ppv = 0;
        AssocInfo = CFTAssocStore::GetAssocInfo(
                      v9,
                      (const unsigned __int16 *)this + 276,
                      1u,
                      (struct IAssocInfo **)&ppv);
        if ( AssocInfo >= 0 )
        {
          v10 = ppv;
          v19 = 39;
          v15 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned __int16 *, int *))(*(_DWORD *)ppv + 24))(
                  *(_DWORD *)(*(_DWORD *)ppv + 24),
                  ppv,
                  4,
                  v20,
                  &v19);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
          AssocInfo = v15;
          if ( v15 >= 0 )
          {
            AssocInfo = CFTAssocStore::GetAssocInfo(v14, v20, 2u, (struct IAssocInfo **)&ppv);
            if ( AssocInfo >= 0 )
            {
              v11 = ppv;
              v16 = (*(int (__thiscall **)(_DWORD, void *, int, HKEY))(*(_DWORD *)ppv + 32))(
                      *(_DWORD *)(*(_DWORD *)ppv + 32),
                      ppv,
                      2048,
                      phkResult);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
              AssocInfo = v16;
            }
          }
        }
        CFTAssocStore::Release(v14);
      }
      break;
    case 0x2000u:
      *a3 = 0;
      if ( AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) < 0 )
      {
        return -2147467259;
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, char *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
          *(_DWORD *)(*(_DWORD *)ppv + 12),
          ppv,
          0,
          (char *)this + 552,
          0,
          0);
        if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppv + 24))(
                *(_DWORD *)(*(_DWORD *)ppv + 24),
                ppv,
                0,
                4,
                0,
                0,
                0) )
          *(_DWORD *)phkResult = 1;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return 0;
      }
    default:
      return -2147024809;
  }
  return AssocInfo;
}

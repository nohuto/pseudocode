/*
 * XREFs of ?ExtendedProperty@CFolderItem@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69A0F0A0
 * Callers:
 *     ?get_Type@CFolderItem@@UAGJPAPAG@Z @ 0x69CC89D0 (-get_Type@CFolderItem@@UAGJPAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?GetInfoTipHelpEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CCDA91 (-GetInfoTipHelpEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z.c)
 */

int __stdcall CFolderItem::ExtendedProperty(CFolderItem *this, LPCWSTR pszStr1, struct tagVARIANT *a3)
{
  CFolderItem *v3; // esi
  int inited; // ebx
  size_t v6; // [esp-4h] [ebp-A60h]
  int v7; // [esp+4h] [ebp-A58h]
  PROPERTYKEY pkey; // [esp+1Ch] [ebp-A40h] BYREF
  PROPVARIANT propvar; // [esp+30h] [ebp-A2Ch] BYREF
  void *ppv; // [esp+40h] [ebp-A1Ch] BYREF
  OLECHAR v11[1024]; // [esp+44h] [ebp-A18h] BYREF
  WCHAR pwszText[266]; // [esp+844h] [ebp-218h] BYREF
  int v13; // [esp+A58h] [ebp-4h]

  v3 = this;
  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  if ( !*((_DWORD *)this + 3) || !*(_DWORD *)(*((_DWORD *)this + 11) + 12) )
  {
    inited = -2147467259;
    *(_QWORD *)&a3->vt = 0LL;
    a3->llVal = 0LL;
    if ( !StrCmpICW(pszStr1, L"infotip") )
    {
      if ( !*((_DWORD *)this + 12) || !*((_DWORD *)this + 11) )
        return 1;
      GetInfoTipHelpEx(
        *((struct IShellFolder **)this + 12),
        (unsigned int)v11,
        *((const struct _ITEMID_CHILD **)this + 11),
        (unsigned __int16 *)HIDWORD(v6),
        v7);
      inited = InitVariantFromString(v11, (int)a3);
      goto LABEL_22;
    }
    if ( !*(_DWORD *)(*((_DWORD *)this + 11) + 56) )
      return 1;
    ppv = 0;
    v13 = 0;
    if ( PSPropertyKeyFromString(pszStr1, &pkey) < 0 )
    {
      if ( PSGetPropertyDescriptionByName(pszStr1, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0
        || (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             &pkey) < 0 )
      {
LABEL_21:
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
LABEL_22:
        if ( inited >= 0 )
          return inited;
        return 1;
      }
      v3 = this;
    }
    inited = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, PROPERTYKEY *, struct tagVARIANT *))(**(_DWORD **)(*((_DWORD *)v3 + 11) + 56)
                                                                                               + 68))(
               *(_DWORD *)(**(_DWORD **)(*((_DWORD *)v3 + 11) + 56) + 68),
               *(_DWORD *)(*((_DWORD *)v3 + 11) + 56),
               *((_DWORD *)this + 12),
               &pkey,
               a3);
    if ( inited >= 0 && pkey.pid == 13 )
    {
      LODWORD(v6) = 16;
      if ( !memcmp(&PKEY_FileAttributes, &pkey, v6) && a3->vt == 19 )
      {
        memset(&propvar, 0, sizeof(propvar));
        propvar.lVal = a3->lVal;
        propvar.vt = 19;
        inited = PSFormatForDisplay(&PKEY_FileAttributes, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
        if ( inited >= 0 )
          inited = InitVariantFromString(pwszText, (int)a3);
      }
    }
    goto LABEL_21;
  }
  return -2147024891;
}

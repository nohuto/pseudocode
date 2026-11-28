/*
 * XREFs of ?GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698AA730
 * Callers:
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 * Callees:
 *     ?CPL_LoadCategoryNameFromIndex@@YGJHPAGI@Z @ 0x698A80C7 (-CPL_LoadCategoryNameFromIndex@@YGJHPAGI@Z.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YGJHPAGI@Z @ 0x698AA7E3 (-CPL_LoadCategoryDescriptionFromIndex@@YGJHPAGI@Z.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AAEPAUCPCATIDL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69966007 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AAEPAUCPCATIDL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CControlPanelCategoryFolder::GetDetailsEx@<eax>(
        CControlPanelCategoryFolder *a1@<ecx>,
        const struct _GUID *a2@<ebx>,
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a4,
        const struct _tagpropertykey *a5,
        struct tagVARIANT *a6)
{
  int v6; // esi
  DWORD pid; // eax
  int v8; // ecx
  signed int CategoryNameFromIndex; // eax
  LONG v11; // eax
  unsigned __int16 *v12; // [esp-4h] [ebp-224h]
  struct _GUID *v13; // [esp+0h] [ebp-220h]
  struct CPCATIDL *v14; // [esp+10h] [ebp-210h]
  WCHAR pszBuf[260]; // [esp+14h] [ebp-20Ch] BYREF

  v6 = -2147024809;
  v14 = CControlPanelCategoryFolder::_IsValidCategoryPidl(a1, a4);
  if ( !v14 )
    return v6;
  v12 = (unsigned __int16 *)a2;
  if ( !a5 )
    return v6;
  pid = a5->pid;
  if ( pid == 10 )
  {
    if ( IsEqualGUID(a2, v13) )
    {
      CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(pszBuf, *((_DWORD *)v14 + 2), 260, v12, (unsigned int)v13);
      goto LABEL_7;
    }
  }
  else
  {
    if ( pid != 6 )
      goto LABEL_13;
    if ( IsEqualGUID(a2, v13) )
    {
      CategoryNameFromIndex = CPL_LoadCategoryDescriptionFromIndex(v8, v12, (unsigned int)v13);
      goto LABEL_7;
    }
  }
  pid = a5->pid;
LABEL_13:
  if ( pid == 2 )
  {
    if ( IsEqualGUID((const struct _GUID *)v12, v13) )
    {
      v11 = *((_DWORD *)v14 + 2);
      a6->vt = 3;
      a6->lVal = v11;
      return 0;
    }
    pid = a5->pid;
  }
  if ( pid != 30 )
  {
LABEL_21:
    if ( pid != 100 || !IsEqualGUID((const struct _GUID *)v12, v13) )
      return v6;
    a6->vt = 11;
    a6->iVal = -1;
    return 0;
  }
  if ( !IsEqualGUID((const struct _GUID *)v12, v13) )
  {
    pid = a5->pid;
    goto LABEL_21;
  }
  CategoryNameFromIndex = DisplayNameOfW(this, (LPCITEMIDLIST)a4, 0x8000u, pszBuf, 0x104u);
LABEL_7:
  v6 = CategoryNameFromIndex;
  if ( CategoryNameFromIndex >= 0 )
    return InitVariantFromString(v12, (struct tagVARIANT *)v13);
  return v6;
}

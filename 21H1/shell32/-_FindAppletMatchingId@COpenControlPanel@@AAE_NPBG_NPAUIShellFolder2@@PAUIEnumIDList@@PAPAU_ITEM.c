/*
 * XREFs of ?_FindAppletMatchingId@COpenControlPanel@@AAE_NPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAPAU_ITEMID_CHILD@@@Z @ 0x69AF14DA
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAGI4IPAW4tagCPCAT@@PA_N@Z @ 0x69AF162A (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

char __thiscall COpenControlPanel::_FindAppletMatchingId(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        bool a3,
        struct IShellFolder2 *a4,
        struct IEnumIDList *a5,
        struct _ITEMID_CHILD **a6)
{
  struct IEnumIDList *v6; // ecx
  char v7; // bl
  HRESULT StringProperty; // esi
  int v9; // ecx
  size_t v11; // [esp-4h] [ebp-240h]
  unsigned __int16 *v12; // [esp+0h] [ebp-23Ch]
  unsigned __int16 **v13; // [esp+4h] [ebp-238h]
  LPVOID pv; // [esp+1Ch] [ebp-220h] BYREF
  LPVOID v15; // [esp+20h] [ebp-21Ch] BYREF
  _BYTE v16[4]; // [esp+24h] [ebp-218h] BYREF
  WCHAR String1[262]; // [esp+28h] [ebp-214h] BYREF

  v6 = a5;
  v7 = 0;
  v15 = 0;
  while ( !((int (__thiscall *)(HRESULT (__stdcall *)(IEnumIDList *, ULONG, LPITEMIDLIST *, ULONG *), struct IEnumIDList *, int, LPVOID *, _BYTE *))v6->lpVtbl->Next)(
             v6->lpVtbl->Next,
             v6,
             1,
             &v15,
             v16) )
  {
    LODWORD(v11) = 520;
    memset(String1, 0, v11);
    if ( a3 )
    {
      StringProperty = GetStringProperty(
                         (const struct _ITEMID_CHILD *)v15,
                         (CControlPanelCategoryFolder *)a4,
                         (struct _tagpropertykey *)&PKEY_ApplicationName,
                         String1,
                         0x104u,
                         v12,
                         (unsigned int)v13);
    }
    else
    {
      if ( DisplayNameOfAsString(
             (const ITEMIDLIST *)v15,
             (IShellFolder *)a4,
             (struct IShellFolder *)0x8001,
             (LPWSTR *)&pv,
             (unsigned int)v12,
             v13) < 0 )
        goto LABEL_12;
      v9 = 0;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
        v9 = 2;
      StringProperty = StringCchCopyW(
                         260,
                         (char *)String1,
                         (unsigned __int16 *)pv + v9,
                         HIDWORD(v11),
                         (const unsigned __int16 *)v13);
      CoTaskMemFree(pv);
    }
    if ( StringProperty >= 0 && CompareStringOrdinal(String1, -1, a2, -1, 1) == 2 )
    {
      v7 = 1;
      *a6 = (struct _ITEMID_CHILD *)v15;
      return v7;
    }
LABEL_12:
    CoTaskMemFree(v15);
    v6 = a5;
  }
  *a6 = 0;
  return v7;
}

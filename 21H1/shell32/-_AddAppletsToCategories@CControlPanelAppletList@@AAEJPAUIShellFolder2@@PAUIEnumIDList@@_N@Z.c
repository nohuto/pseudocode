/*
 * XREFs of ?_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z @ 0x698A9C8A
 * Callers:
 *     ?LoadSlowApplets@CControlPanelAppletList@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@PA_N@Z @ 0x698A51E9 (-LoadSlowApplets@CControlPanelAppletList@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@PA_N@Z.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A52EC (-EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z @ 0x698AA268 (-AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?GetInt32ArrayProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJKPAK@Z @ 0x698AA659 (-GetInt32ArrayProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJKPAK@Z.c)
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelAppletList::_AddAppletsToCategories(
        CControlPanelAppletList *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3,
        bool a4)
{
  int v5; // ebx
  struct IEnumIDList *v6; // ecx
  struct IShellFolder2 *v7; // ecx
  ULONG v8; // ecx
  ULONG i; // esi
  unsigned int v10; // eax
  HDSA *v11; // esi
  LPARAM v13; // [esp+0h] [ebp-64h]
  unsigned __int16 **v14; // [esp+8h] [ebp-5Ch]
  int StackCookie; // [esp+10h] [ebp-54h]
  struct _ITEMID_CHILD *v16; // [esp+1Ch] [ebp-48h] BYREF
  LPVOID pv; // [esp+20h] [ebp-44h] BYREF
  ULONG pcElem; // [esp+24h] [ebp-40h] BYREF
  int pitem; // [esp+28h] [ebp-3Ch] BYREF
  _BYTE v20[4]; // [esp+2Ch] [ebp-38h] BYREF
  _DWORD v21[12]; // [esp+30h] [ebp-34h] BYREF

  v5 = 1;
  v6 = a3;
  StackCookie = 1;
  while ( !((int (__thiscall *)(HRESULT (__stdcall *)(IEnumIDList *, ULONG, LPITEMIDLIST *, ULONG *), struct IEnumIDList *, int, struct _ITEMID_CHILD **, _BYTE *))v6->lpVtbl->Next)(
             v6->lpVtbl->Next,
             v6,
             1,
             &v16,
             v20) )
  {
    StackCookie = 0;
    if ( GetInt32ArrayProperty(
           v7,
           (const struct _ITEMID_CHILD *)v21,
           (const struct _tagpropertykey *)v7,
           &pcElem,
           HIDWORD(v13),
           (unsigned int *)v14) >= 0
      && pcElem )
    {
      if ( a4 )
        AcquireSRWLockExclusive((PSRWLOCK)this + 3);
      pitem = -1;
      if ( CControlPanelItemListBase::AppendItem(this, a2, v16, &pitem) >= 0 )
      {
        pv = 0;
        if ( !a4 )
          DisplayNameOfAsString((struct IShellFolder *)0x8001, (LPWSTR *)&pv, HIDWORD(v13), v14);
        v8 = pcElem;
        for ( i = 0; i < v8; ++i )
        {
          v10 = v21[i];
          if ( v10 && v10 < 0xC )
          {
            g_pfn_DSA_InsertItem(*((HDSA *)this + v10 + 4), 0x7FFFFFFF, &pitem);
            v8 = pcElem;
          }
        }
        g_pfn_DSA_InsertItem(*((HDSA *)this + 4), 0x7FFFFFFF, &pitem);
        CoTaskMemFree(pv);
      }
      if ( a4 )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
    }
    CoTaskMemFree(v16);
    v6 = a3;
  }
  if ( *((_DWORD *)this + 4) )
  {
    LODWORD(v13) = this;
    DSA_Sort(*((HDSA *)this + 4), CControlPanelAppletList::s_SortAppletsAlphabetically, v13);
  }
  v11 = (HDSA *)((char *)this + 20);
  do
  {
    if ( v5 != 4 && v5 != 10 && v5 != 11 )
    {
      *((_DWORD *)this + 16) = v5;
      if ( *v11 )
      {
        LODWORD(v13) = this;
        DSA_Sort(*v11, CControlPanelAppletList::s_SortAppletsInCategory, v13);
      }
    }
    ++v5;
    ++v11;
  }
  while ( v5 < 12 );
  return StackCookie;
}

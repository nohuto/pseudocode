/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z @ 0x69C9AFFC
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UAGJPAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@J@Z @ 0x69C9A290 (-OnSetChanged@CIncludeInLibraryContextMenuHelper@@UAGJPAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@J@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _LoadIconWithScaleDown@20 @ 0x698E1683 (_LoadIconWithScaleDown@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_FreeIncludeInLibraryItem@@YGXPAUINCLUDEINLIBRARYITEM@@@Z @ 0x69C9AE13 (-_FreeIncludeInLibraryItem@@YGXPAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     _ShouldAllowLibraryEditing@8 @ 0x69CA5E34 (_ShouldAllowLibraryEditing@8.c)
 */

int __thiscall CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(
        CIncludeInLibraryContextMenuHelper *this,
        struct IShellItem **a2,
        unsigned int a3)
{
  struct IShellItem **v3; // edx
  int v4; // eax
  int v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // ebx
  bool v8; // cf
  unsigned int v9; // ebx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // ecx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // ecx
  int v12; // edi
  int v13; // eax
  LONG SystemMetrics; // esi
  int v15; // ecx
  __int16 *v16; // ecx
  _WORD *v17; // edx
  __int16 v18; // ax
  UINT v19; // eax
  HMENU v20; // eax
  BOOL inserted; // eax
  signed int v22; // eax
  bool v23; // sf
  signed int LastError; // eax
  bool v25; // sf
  size_t v27; // [esp+Ch] [ebp-A4h]
  void **v28; // [esp+14h] [ebp-9Ch]
  UINT item; // [esp+1Ch] [ebp-94h]
  unsigned int v30; // [esp+20h] [ebp-90h]
  unsigned int v32; // [esp+2Ch] [ebp-84h] BYREF
  unsigned int v33; // [esp+30h] [ebp-80h]
  int v34; // [esp+34h] [ebp-7Ch]
  LONG v35; // [esp+38h] [ebp-78h] BYREF
  int v36; // [esp+3Ch] [ebp-74h]
  LPVOID pv; // [esp+40h] [ebp-70h] BYREF
  void *v38; // [esp+44h] [ebp-6Ch] BYREF
  HICON phico; // [esp+48h] [ebp-68h] BYREF
  MENUITEMINFOW mii; // [esp+4Ch] [ebp-64h] BYREF
  int v41; // [esp+84h] [ebp-2Ch]

  v3 = a2;
  v4 = a3 + 1;
  v34 = 0;
  v30 = a3 + 1;
  v5 = 0;
  if ( a3 + 1 >= 0x20 )
  {
    v4 = 32;
    v30 = 32;
  }
  v33 = 0;
  v6 = 0;
  item = 0;
  if ( v4 )
  {
    while ( 1 )
    {
      if ( v5 < 0 )
        return v5;
      v7 = v4 - 1;
      if ( v6 >= v4 - 1 || ShouldAllowLibraryEditing(v3[v6]) )
      {
        v5 = CTLocalAllocPolicy::Alloc(64, (void *)0x118, &v32, HIDWORD(v27), v28);
        if ( v5 >= 0 )
          break;
      }
LABEL_41:
      v4 = v30;
      ++v6;
      v3 = a2;
      v33 = v6;
      if ( v6 >= v30 )
        return v5;
    }
    v8 = v6 < v7;
    v9 = v32;
    if ( v8 )
      v5 = SHGetIDListFromObject((IUnknown *)a2[v6], (LPITEMIDLIST *)(v32 + 12));
    else
      v5 = 0;
    if ( v5 < 0 )
      goto LABEL_40;
    if ( v6 >= v30 - 1 )
    {
      SystemMetrics = GetSystemMetrics(49);
      v35 = SystemMetrics;
      v36 = GetSystemMetrics(50);
      if ( LoadIconWithScaleDown(0, (PCWSTR)0x3E9, SystemMetrics, v36, &phico) >= 0 )
      {
        CreateBitmapFromIcon(phico, 0, v15, &v35, (_DWORD *)(v9 + 16));
        DestroyIcon(phico);
      }
      LoadStringW(g_hinst, 0x8714u, (LPWSTR)(v9 + 22), 128);
    }
    else
    {
      GetDisplayName = a2[v6]->lpVtbl->GetDisplayName;
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, _DWORD, LPVOID *))GetDisplayName)(
             GetDisplayName,
             a2[v6],
             0,
             &pv) >= 0 )
      {
        StringCchCopyW(128, (char *)(v9 + 22), (unsigned __int16 *)pv, HIDWORD(v27), (const unsigned __int16 *)v28);
        CoTaskMemFree(pv);
      }
      QueryInterface = a2[v6]->lpVtbl->QueryInterface;
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))QueryInterface)(
             QueryInterface,
             a2[v6],
             &_GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
             &v38) >= 0 )
      {
        v12 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 32);
        v13 = Global_WindowsStorage_Untyped_rgshil();
        (*(void (__thiscall **)(_DWORD, void *, int, _DWORD, int, unsigned int))(*(_DWORD *)v38 + 12))(
          *(_DWORD *)(*(_DWORD *)v38 + 12),
          v38,
          v12,
          *(_DWORD *)(v13 + 36),
          536870916,
          v9 + 16);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
        v6 = v33;
      }
    }
    *(_DWORD *)v9 = -1441927155;
    if ( StrChrW((PCWSTR)(v9 + 22), 0x26u) )
    {
      *(_DWORD *)(v9 + 8) = v9 + 22;
      v16 = (__int16 *)(v9 + 22);
    }
    else
    {
      v16 = (__int16 *)(v9 + 20);
      *(_WORD *)(v9 + 20) = 38;
      *(_DWORD *)(v9 + 8) = v9 + 20;
    }
    v17 = v16 + 1;
    do
      v18 = *v16++;
    while ( v18 != (_WORD)v34 );
    LODWORD(v27) = 44;
    *(_DWORD *)(v9 + 4) = v16 - v17;
    mii.cbSize = 48;
    memset(&mii.fMask, 0, v27);
    mii.fType = 0;
    mii.fState = 0;
    v19 = item + *((_DWORD *)this + 34);
    mii.fMask = 483;
    mii.wID = v19;
    LODWORD(mii.dwItemData) = v9;
    HIDWORD(mii.dwItemData) = v9 + 22;
    mii.cch = *(_DWORD *)(v9 + 16);
    v20 = (HMENU)*((_DWORD *)this + 35);
    if ( item )
    {
      if ( !InsertMenuItemW(v20, item, 1, &mii) )
      {
        LastError = GetLastError();
        v5 = LastError;
        v25 = LastError < 0;
        if ( LastError > 0 )
        {
          v5 = (unsigned __int16)LastError | 0x80070000;
          v25 = 1;
        }
        if ( v25 )
          goto LABEL_40;
        goto LABEL_39;
      }
      v5 = 0;
      if ( v6 != v30 - 1 )
        goto LABEL_32;
      LODWORD(v27) = 44;
      mii.hbmpItem = (HBITMAP)48;
      memset(&mii.hbmpItem + 1, 0, v27);
      *((_DWORD *)&mii.hbmpItem + 1) = 256;
      v41 = 2048;
      inserted = InsertMenuItemW(*((HMENU *)this + 35), item, 1, (LPCMENUITEMINFOW)&mii.hbmpItem);
    }
    else
    {
      v5 = 0;
      inserted = SetMenuItemInfoW(v20, 0, 1, &mii);
    }
    if ( inserted )
    {
LABEL_32:
      *((_DWORD *)this + ++item) = v9;
      v9 = 0;
      v32 = 0;
      goto LABEL_40;
    }
    v22 = GetLastError();
    v5 = v22;
    v23 = v22 < 0;
    if ( v22 > 0 )
    {
      v5 = (unsigned __int16)v22 | 0x80070000;
      v23 = 1;
    }
    if ( v23 )
    {
      if ( v5 >= 0 )
        goto LABEL_32;
LABEL_40:
      _FreeIncludeInLibraryItem((LPVOID *)v9);
      goto LABEL_41;
    }
LABEL_39:
    v5 = -2147467259;
    goto LABEL_40;
  }
  return v5;
}

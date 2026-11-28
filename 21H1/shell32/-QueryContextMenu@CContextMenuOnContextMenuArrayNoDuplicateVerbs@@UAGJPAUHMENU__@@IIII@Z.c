/*
 * XREFs of ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB68D0
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?IsDefViewPlaceholder@@YG_NPAUHMENU__@@H@Z @ 0x69CB65BB (-IsDefViewPlaceholder@@YG_NPAUHMENU__@@H@Z.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArray@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6730 (-QueryContextMenu@CContextMenuOnContextMenuArray@@UAGJPAUHMENU__@@IIII@Z.c)
 */

int __stdcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::QueryContextMenu(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        HMENU hMenu,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  CContextMenuOnContextMenuArrayNoDuplicateVerbs *v6; // esi
  unsigned int v7; // edi
  int result; // eax
  int MenuItemCount; // eax
  signed int v10; // ebx
  bool v11; // zf
  int appended; // eax
  _DWORD *v13; // ecx
  WCHAR *v14; // edx
  unsigned int i; // edi
  int v16; // ecx
  bool v17; // sf
  unsigned int v18; // edi
  HDSA *v19; // ebx
  int v20; // eax
  int v21; // eax
  PVOID ItemPtr; // eax
  HDSA *v23; // ebx
  unsigned int v24; // edx
  int v25; // eax
  int v26; // esi
  int v27; // esi
  const WCHAR *v28; // eax
  size_t v29; // [esp-4h] [ebp-11Ch]
  int v30; // [esp+4h] [ebp-114h]
  int v31; // [esp+10h] [ebp-108h]
  int v32; // [esp+10h] [ebp-108h]
  int v33; // [esp+14h] [ebp-104h]
  HDSA *v34; // [esp+14h] [ebp-104h]
  int v35; // [esp+1Ch] [ebp-FCh]
  PVOID v36; // [esp+20h] [ebp-F8h]
  int v37; // [esp+24h] [ebp-F4h]
  int v38; // [esp+28h] [ebp-F0h]
  int v39; // [esp+2Ch] [ebp-ECh]
  HDSA *v40; // [esp+30h] [ebp-E8h]
  tagMENUITEMINFOW mii; // [esp+38h] [ebp-E0h] BYREF

  v6 = this;
  v7 = a4;
  result = CContextMenuOnContextMenuArray::QueryContextMenu(this, hMenu, a3, a4, a5, a6);
  v35 = result;
  if ( result >= 0 )
  {
    v31 = 0;
    MenuItemCount = GetMenuItemCount(hMenu);
    v33 = MenuItemCount;
    v10 = 0;
    do
    {
      if ( v10 >= MenuItemCount )
        break;
      LODWORD(v29) = 48;
      memset(&mii, 0, v29);
      mii.cbSize = 48;
      mii.fMask = 18;
      if ( !GetMenuItemInfoW(hMenu, v10, 1024, &mii)
        || (mii.fType & 0x800) != 0
        || (mii.wID & 0xFFFF0000) != 0
        || mii.wID < v7 )
      {
        appended = v31;
      }
      else
      {
        v11 = IsDefViewPlaceholder(hMenu, v10) == 0;
        appended = v31;
        if ( v11 )
        {
          v13 = (_DWORD *)((char *)this + 36);
          v14 = (WCHAR *)(mii.wID - v7);
          for ( i = 0; v31 >= 0 && i < *((_DWORD *)this + 7); ++i )
          {
            if ( (unsigned int)v14 <= *v13 )
            {
              if ( i )
                v14 = (WCHAR *)((char *)v14 - *((_DWORD *)this + i + 8) - 1);
              if ( ContextMenu_GetCommandStringVerb(
                     v14,
                     *((wchar_t **)this + i + 14),
                     (PWSTR)&mii.hbmpItem + 2,
                     0x50u,
                     (unsigned __int16 *)HIDWORD(v29),
                     v30) < 0 )
              {
                appended = v31;
              }
              else
              {
                mii.hbmpItem = (HBITMAP)mii.wID;
                appended = CDSA_Base<_tagpropertykey>::AppendItem((HDSA *)this + i + 30, &mii.hbmpItem, v16);
                v31 = appended;
              }
              break;
            }
            ++v13;
          }
          v7 = a4;
        }
      }
      ++v10;
      v17 = appended < 0;
      MenuItemCount = v33;
    }
    while ( !v17 );
    if ( v31 >= 0 )
    {
      v18 = 1;
      v39 = 1;
      if ( *((_DWORD *)this + 7) > 1u )
      {
        v19 = (HDSA *)((char *)this + 124);
        v34 = (HDSA *)((char *)this + 124);
        do
        {
          if ( *v19 )
            v20 = *(_DWORD *)*v19;
          else
            v20 = 0;
          v21 = v20 - 1;
          v38 = v21;
          if ( v21 >= 0 )
          {
            v40 = (HDSA *)((char *)v6 + 120);
            do
            {
              v32 = 0;
              ItemPtr = g_pfn_DSA_GetItemPtr(*v19, v21);
              v23 = v40;
              v24 = 0;
              v36 = ItemPtr;
              v25 = 0;
              v37 = 0;
              do
              {
                if ( v24 >= v18 )
                  break;
                v26 = *v23 ? *(_DWORD *)*v23 : 0;
                v27 = v26 - 1;
                do
                {
                  if ( v27 < 0 )
                    break;
                  v28 = (const WCHAR *)g_pfn_DSA_GetItemPtr(*v23, v27);
                  if ( StrCmpICW((LPCWSTR)v36 + 2, v28 + 2) )
                  {
                    v25 = v32;
                  }
                  else
                  {
                    RemoveMenu(hMenu, *(_DWORD *)v36, 0);
                    v25 = 1;
                    v32 = 1;
                  }
                  --v27;
                }
                while ( !v25 );
                v18 = v39;
                v24 = v37 + 1;
                ++v23;
                ++v37;
              }
              while ( !v25 );
              v19 = v34;
              v21 = --v38;
            }
            while ( v38 >= 0 );
            v6 = this;
          }
          ++v18;
          ++v19;
          v39 = v18;
          v34 = v19;
        }
        while ( v18 < *((_DWORD *)v6 + 7) );
      }
    }
    return v35;
  }
  return result;
}

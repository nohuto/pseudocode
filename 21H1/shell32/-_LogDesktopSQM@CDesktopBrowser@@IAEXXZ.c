/*
 * XREFs of ?_LogDesktopSQM@CDesktopBrowser@@IAEXXZ @ 0x69C6604F
 * Callers:
 *     ?_SaveViewState@CDesktopBrowser@@IAEJXZ @ 0x69979378 (-_SaveViewState@CDesktopBrowser@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_IsInBoxRegItems@CDesktopBrowser@@IAEHPBGPAK@Z @ 0x69A0CC3A (-_IsInBoxRegItems@CDesktopBrowser@@IAEHPBGPAK@Z.c)
 *     ?SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x69A2B321 (-SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?SHTraceSQMSetValue@@YGXPBU_EVENT_DESCRIPTOR@@KK@Z @ 0x69AF1233 (-SHTraceSQMSetValue@@YGXPBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?GetSQMIDForPKEY@@YGIABU_tagpropertykey@@@Z @ 0x69C0D832 (-GetSQMIDForPKEY@@YGIABU_tagpropertykey@@@Z.c)
 *     ?_IsRegItemName@CDesktopBrowser@@IAEHPBG@Z @ 0x69C65FF5 (-_IsRegItemName@CDesktopBrowser@@IAEHPBG@Z.c)
 */

void __thiscall CDesktopBrowser::_LogDesktopSQM(CDesktopBrowser *this)
{
  struct _DSA *v1; // esi
  int v2; // ebx
  bool v3; // sf
  int inserted; // ebx
  DWORD dwHighDateTime; // edi
  CDesktopBrowser *v6; // ecx
  LPVOID v7; // eax
  struct _EVENT_DESCRIPTOR *v8; // ebx
  int i; // edi
  int v10; // ecx
  unsigned __int16 *ItemPtr; // eax
  size_t v12; // [esp-4h] [ebp-2160h]
  unsigned int v13; // [esp+0h] [ebp-215Ch]
  unsigned int v14; // [esp+0h] [ebp-215Ch]
  unsigned int v15; // [esp+0h] [ebp-215Ch]
  unsigned int v16; // [esp+0h] [ebp-215Ch]
  struct _SHSQM_STREAM_ENTRY *v17; // [esp+0h] [ebp-215Ch]
  unsigned int v18; // [esp+0h] [ebp-215Ch]
  unsigned int v19; // [esp+0h] [ebp-215Ch]
  unsigned int v20; // [esp+0h] [ebp-215Ch]
  unsigned int v21; // [esp+0h] [ebp-215Ch]
  unsigned int v22; // [esp+4h] [ebp-2158h]
  unsigned int v23; // [esp+4h] [ebp-2158h]
  unsigned int v24; // [esp+4h] [ebp-2158h]
  unsigned int v25; // [esp+4h] [ebp-2158h]
  unsigned int v26; // [esp+4h] [ebp-2158h]
  unsigned int v27; // [esp+4h] [ebp-2158h]
  unsigned int v28; // [esp+4h] [ebp-2158h]
  unsigned int v29; // [esp+4h] [ebp-2158h]
  unsigned int v30; // [esp+4h] [ebp-2158h]
  struct _EVENT_DESCRIPTOR *v32; // [esp+10h] [ebp-214Ch] BYREF
  int v33; // [esp+14h] [ebp-2148h]
  int v34; // [esp+18h] [ebp-2144h]
  CControlPanelCategoryFolder *v35; // [esp+1Ch] [ebp-2140h] BYREF
  PWSTR ppszPath; // [esp+20h] [ebp-213Ch] BYREF
  void *v37; // [esp+24h] [ebp-2138h] BYREF
  void *v38; // [esp+28h] [ebp-2134h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-2130h] BYREF
  unsigned int v40[6]; // [esp+30h] [ebp-212Ch] BYREF
  _BYTE pitem[8]; // [esp+48h] [ebp-2114h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+50h] [ebp-210Ch] BYREF
  struct _EVENT_DESCRIPTOR v43; // [esp+58h] [ebp-2104h] BYREF
  WCHAR String1[260]; // [esp+1F50h] [ebp-20Ch] BYREF

  v1 = DSA_Create(8, 4);
  v33 = 0;
  v2 = v1 != 0 ? 0x7FF8FFF2 : 0;
  v32 = 0;
  v3 = v2 - 2147024882 < 0;
  inserted = v2 - 2147024882;
  v34 = 0;
  dwHighDateTime = -1;
  SystemTimeAsFileTime.dwHighDateTime = -1;
  if ( v3 )
    goto LABEL_33;
  if ( *((_DWORD *)this + 20) )
  {
    ppszPath = 0;
    if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0, &ppszPath) < 0 )
      goto LABEL_33;
    inserted = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 20))(
                 ***((_DWORD ***)this + 20),
                 *((_DWORD *)this + 20),
                 &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                 &v38);
    if ( inserted >= 0 )
    {
      inserted = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v38 + 32))(
                   *(_DWORD *)(*(_DWORD *)v38 + 32),
                   v38,
                   0x80000000,
                   &_GUID_000214f2_0000_0000_c000_000000000046,
                   &v37);
      if ( inserted >= 0 )
      {
        while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v37 + 12))(
                   *(_DWORD *)(*(_DWORD *)v37 + 12),
                   v37,
                   1,
                   &pv,
                   0) )
        {
          inserted = (*(int (__thiscall **)(_DWORD, void *, LPVOID, _BYTE *))(*(_DWORD *)v38 + 44))(
                       *(_DWORD *)(*(_DWORD *)v38 + 44),
                       v38,
                       pv,
                       pitem);
          if ( inserted >= 0 )
          {
            inserted = g_pfn_DSA_InsertItem(v1, 0x7FFFFFFF, pitem);
            if ( inserted >= 0
              && (*(int (__thiscall **)(_DWORD, void *, GUID *, CControlPanelCategoryFolder **))(*(_DWORD *)v38 + 20))(
                   *(_DWORD *)(*(_DWORD *)v38 + 20),
                   v38,
                   &_GUID_000214e6_0000_0000_c000_000000000046,
                   &v35) >= 0 )
            {
              if ( DisplayNameOfW(v35, (const struct _ITEMID_CHILD *)pv, (enum CPVIEW)0x8000, String1, 0x104u) >= 0 )
              {
                if ( CompareStringOrdinal(String1, -1, ppszPath, -1, 1) == 2 )
                {
                  ++v34;
                  ++v33;
                  v32 = (struct _EVENT_DESCRIPTOR *)((unsigned int)v32 | 2);
                }
                else if ( CDesktopBrowser::_IsRegItemName(v6, String1) )
                {
                  ++v34;
                  if ( CDesktopBrowser::_IsInBoxRegItems(inserted, String1, (unsigned int *)&v32) )
                    ++v33;
                }
              }
              (*(void (__thiscall **)(_DWORD, CControlPanelCategoryFolder *))(*(_DWORD *)v35 + 8))(
                *(_DWORD *)(*(_DWORD *)v35 + 8),
                v35);
            }
          }
          CoTaskMemFree(pv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v37 + 8))(*(_DWORD *)(*(_DWORD *)v37 + 8), v37);
        if ( inserted >= 0
          && (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v38 + 112))(
               *(_DWORD *)(*(_DWORD *)v38 + 112),
               v38,
               v40,
               1) >= 0 )
        {
          SystemTimeAsFileTime.dwHighDateTime = GetSQMIDForPKEY(v40);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
    }
    CoTaskMemFree(ppszPath);
    dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  }
  if ( inserted >= 0 )
  {
    SHTraceSQMSetValue(
      3359,
      &Shell32_CDesktopBrowser_DesktopIconSize,
      dwHighDateTime,
      *((const struct _EVENT_DESCRIPTOR **)this + 42),
      v13,
      v22);
    SHTraceSQMSetValue(
      3358,
      (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_DesktopAutoArrange,
      dwHighDateTime,
      (const struct _EVENT_DESCRIPTOR *)*((unsigned __int8 *)this + 172),
      v14,
      v23);
    SHTraceSQMSetValue(
      3357,
      (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_DesktopAlignToGrid,
      dwHighDateTime,
      (const struct _EVENT_DESCRIPTOR *)*((unsigned __int8 *)this + 173),
      v15,
      v24);
    SHTraceSQMSetValue(
      3360,
      (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_SortyBy_Info,
      dwHighDateTime,
      (const struct _EVENT_DESCRIPTOR *)dwHighDateTime,
      v16,
      v25);
    if ( v1 )
      pv = *(LPVOID *)v1;
    else
      pv = 0;
    LODWORD(v12) = 8448;
    memset(&v43, 0, v12);
    v7 = pv;
    v8 = &v43;
    for ( i = 0; (unsigned int)i < 0x40; ++i )
    {
      v10 = 0;
      if ( i < (int)v7 )
      {
        ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v1, i);
        v10 = *ItemPtr | (ItemPtr[2] << 16);
        v7 = pv;
      }
      *(_DWORD *)&v8->Level = v10;
      *(_DWORD *)&v8->Id = 1;
      v8 = (struct _EVENT_DESCRIPTOR *)((char *)v8 + 132);
    }
    SHTraceSQMStream(
      4712,
      (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_IconPositions_Info,
      (int)v1,
      &v43,
      0x40u,
      v17,
      v26);
    SHTraceSQMSetValue(4391, (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_WindowRegItem_Info, i, v32, v18, v27);
    SHTraceSQMSetValue(
      4390,
      (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_NonWindowRegItem_Info,
      i,
      (const struct _EVENT_DESCRIPTOR *)(v34 - v33),
      v19,
      v28);
    SHTraceSQMSetValue(
      4713,
      (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_ItemCount_Info,
      (int)Shell32_CDesktopBrowser_ItemCount_Info,
      (const struct _EVENT_DESCRIPTOR *)pv,
      v20,
      v29);
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    SHTraceSQMSetValue(
      6376,
      (const EVENT_DESCRIPTOR *)Shell32_CDesktopBrowser_ItemCount_Info,
      (int)Shell32_CDesktopBrowser_ItemCount_Info,
      (const struct _EVENT_DESCRIPTOR *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x23C34600),
      v21,
      v30);
  }
LABEL_33:
  if ( v1 )
    DSA_Destroy(v1);
}

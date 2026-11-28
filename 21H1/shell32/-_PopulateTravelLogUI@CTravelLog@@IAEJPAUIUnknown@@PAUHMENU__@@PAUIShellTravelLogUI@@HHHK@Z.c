/*
 * XREFs of ?_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z @ 0x69B86B5B
 * Callers:
 *     ?InsertMenuEntries@CTravelLog@@UAGJPAUIUnknown@@PAUHMENU__@@HHHK@Z @ 0x69B85DF0 (-InsertMenuEntries@CTravelLog@@UAGJPAUIUnknown@@PAUHMENU__@@HHHK@Z.c)
 *     ?PopulateTravelLogUI@CTravelLog@@UAGJPAUIUnknown@@0HHK@Z @ 0x69B86190 (-PopulateTravelLogUI@CTravelLog@@UAGJPAUIUnknown@@0HHK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z @ 0x69903A40 (-_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDisplayName@CTravelEntry@@QAEJPAGKK@Z @ 0x69B8583C (-GetDisplayName@CTravelEntry@@QAEJPAGKK@Z.c)
 *     ?GetUnescapedUrlIfAppropriate@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z @ 0x69B85B6E (-GetUnescapedUrlIfAppropriate@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z.c)
 *     ?_InsertTravelLogItem@CTravelLog@@IAEJPAUHMENU__@@PAUIShellTravelLogUI@@HHPBGK@Z @ 0x69B869C0 (-_InsertTravelLogItem@CTravelLog@@IAEJPAUHMENU__@@PAUIShellTravelLogUI@@HHPBGK@Z.c)
 *     _SHGetFilterNameForIDList@8 @ 0x69B86FE0 (_SHGetFilterNameForIDList@8.c)
 */

BOOL __thiscall CTravelLog::_PopulateTravelLogUI(
        CTravelLog *this,
        struct IUnknown *a2,
        HMENU a3,
        struct IShellTravelLogUI *a4,
        UINT a5,
        int a6,
        unsigned int a7,
        char a8)
{
  struct IUnknown *v8; // edx
  unsigned int v9; // ebx
  void *v10; // ecx
  int v11; // edi
  int v12; // esi
  unsigned __int16 *v13; // edi
  unsigned int v14; // ecx
  CTravelLog *v15; // ecx
  CTravelLog *v16; // ecx
  LPITEMIDLIST ID; // eax
  int inserted; // eax
  unsigned __int16 *v19; // esi
  int v20; // eax
  unsigned int v21; // ecx
  CTravelLog *v22; // ecx
  int v23; // esi
  unsigned int v24; // ebx
  unsigned int v25; // ecx
  CTravelLog *v26; // ecx
  unsigned __int16 *v28; // [esp+0h] [ebp-290h]
  const unsigned __int16 *v29; // [esp+4h] [ebp-28Ch]
  int v30; // [esp+Ch] [ebp-284h]
  struct CTravelEntry *v32; // [esp+1Ch] [ebp-274h] BYREF
  struct IUnknown *v33; // [esp+20h] [ebp-270h]
  unsigned __int16 *v34; // [esp+24h] [ebp-26Ch]
  LPCITEMIDLIST pidl; // [esp+28h] [ebp-268h] BYREF
  void *v36; // [esp+2Ch] [ebp-264h] BYREF
  LPVOID pv; // [esp+30h] [ebp-260h] BYREF
  unsigned __int16 v38[260]; // [esp+34h] [ebp-25Ch] BYREF
  unsigned __int16 v39[40]; // [esp+23Ch] [ebp-54h] BYREF

  v8 = a2;
  v9 = a7;
  v34 = 0;
  v10 = (void *)(a8 & 1);
  v33 = a2;
  v11 = a7 - a6 + 1;
  pv = v10;
  if ( (a8 & 1) != 0 )
    v11 = a7 - a6;
  v30 = a8 & 0x31;
  if ( v30 == 49 )
  {
    v8 = v33;
    v12 = v11 / 2;
    v11 -= v11 / 2;
  }
  else
  {
    if ( (a8 & 0x20) == 0 )
      goto LABEL_14;
    v12 = v11;
    v11 = 0;
  }
  v36 = (void *)v11;
  if ( v12 > 0 )
  {
    v13 = v34;
    do
    {
      if ( CTravelLog::_FindEntryByOffset(this, v8, v12, (struct IUnknown **)&v32) >= 0 )
      {
        CTravelEntry::GetDisplayName(v32, v13, v39, (struct _ITEMIDLIST_ABSOLUTE *)0x28, v14);
        if ( CTravelLog::_InsertTravelLogItem(v15, a3, a4, a5, v9, v39, 4u) >= 0 )
          v13 = (unsigned __int16 *)((char *)v13 + 1);
      }
      v8 = v33;
      --v12;
      --v9;
    }
    while ( v12 > 0 );
    v10 = pv;
    v34 = v13;
    v11 = (int)v36;
  }
LABEL_14:
  if ( !v10 )
    goto LABEL_29;
  v39[0] = 0;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))v33->QueryInterface)(
         v33->QueryInterface,
         v33,
         &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &v36) >= 0 )
  {
    pidl = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST *))(*(_DWORD *)v36 + 56))(
           *(_DWORD *)(*(_DWORD *)v36 + 56),
           v36,
           &pidl) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, unsigned __int16 *, int))(*(_DWORD *)v36 + 12))(
             *(_DWORD *)(*(_DWORD *)v36 + 12),
             v36,
             0,
             v38,
             260) < 0 )
      {
        if ( pidl )
        {
          ID = ILFindLastID(pidl);
          if ( SHGetFilterNameForIDList(ID, &pv) >= 0 )
          {
            StringCchCopyW(40, (char *)v39, (unsigned __int16 *)pv, (unsigned int)v28, v29);
            CoTaskMemFree(pv);
          }
          if ( !v39[0] )
            GetUnescapedUrlIfAppropriate(v39, pidl, (const struct _ITEMIDLIST_ABSOLUTE *)0x28, v28, (unsigned int)v29);
        }
      }
      else
      {
        StringCchCopyW(40, (char *)v39, v38, (unsigned int)v28, v29);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v36 + 8))(*(_DWORD *)(*(_DWORD *)v36 + 8), v36);
  }
  if ( v39[0] )
  {
    inserted = CTravelLog::_InsertTravelLogItem(v16, a3, a4, a5, v9, v39, 1u);
    v19 = v34;
    if ( inserted >= 0 )
    {
      v19 = (unsigned __int16 *)((char *)v34 + 1);
      --v9;
      v34 = (unsigned __int16 *)((char *)v34 + 1);
    }
  }
  else
  {
LABEL_29:
    v19 = v34;
  }
  if ( v30 == 49 )
  {
    if ( v11 >= 1 )
    {
      v20 = -1;
      pv = (LPVOID)-1;
      do
      {
        if ( CTravelLog::_FindEntryByOffset(this, v33, v20, (struct IUnknown **)&v32) >= 0 )
        {
          CTravelEntry::GetDisplayName(v32, (unsigned __int16 *)v11, v39, (struct _ITEMIDLIST_ABSOLUTE *)0x28, v21);
          if ( CTravelLog::_InsertTravelLogItem(v22, a3, a4, a5, v9, v39, 2u) >= 0 )
            v19 = (unsigned __int16 *)((char *)v19 + 1);
        }
        v20 = (int)pv - 1;
        --v9;
        pv = (char *)pv - 1;
        --v11;
      }
      while ( v11 );
      v34 = v19;
    }
  }
  else if ( v11 )
  {
    v23 = -v11;
    v24 = v9 - v11;
    do
    {
      if ( CTravelLog::_FindEntryByOffset(this, v33, v23, (struct IUnknown **)&v32) >= 0 )
      {
        CTravelEntry::GetDisplayName(v32, (unsigned __int16 *)v11, v39, (struct _ITEMIDLIST_ABSOLUTE *)0x28, v25);
        if ( CTravelLog::_InsertTravelLogItem(v26, a3, a4, a5, v24 + v11, v39, 2u) >= 0 )
          v34 = (unsigned __int16 *)((char *)v34 + 1);
      }
      ++v23;
      --v11;
    }
    while ( v11 );
  }
  return (int)v34 <= 0;
}

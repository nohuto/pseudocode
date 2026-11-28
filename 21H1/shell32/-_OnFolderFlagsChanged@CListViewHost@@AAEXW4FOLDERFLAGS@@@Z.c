/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AAEXXZ @ 0x69952709 (-_UpdateSelectionMode@CListViewHost@@AAEXXZ.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_a2f511aea35bb1ad2b20c57546facd54_::operator() @ 0x6999AB6F (_lambda_a2f511aea35bb1ad2b20c57546facd54_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AAEXH@Z @ 0x69C06281 (-_UpdateAllGroupUI@CListViewHost@@AAEXH@Z.c)
 *     _CreateCheckBoxImagelist@16 @ 0x69CEE0C9 (_CreateCheckBoxImagelist@16.c)
 */

void __thiscall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  int v2; // ebp
  int v4; // ebx
  unsigned int v5; // eax
  enum FOLDERFLAGS v6; // ecx
  __int32 v7; // ebx
  unsigned int v8; // edx
  int v9; // esi
  int v10; // edi
  CListViewHost *v11; // edi
  void (__thiscall *v12)(_DWORD, _DWORD, CListViewHost **); // ecx
  void (__thiscall *v13)(_DWORD, _DWORD, CListViewHost *); // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  void (__thiscall *v17)(_DWORD, _DWORD, unsigned int, int, _DWORD); // ecx
  LONG WindowLongW; // eax
  struct _IMAGELIST *v19; // eax
  int (__thiscall *v20)(_DWORD, _DWORD, int, struct _IMAGELIST *, HIMAGELIST *); // ecx
  int v21; // eax
  int v22; // edx
  void *v23; // eax
  void *updated; // eax
  void *v25; // eax
  struct wil::ThreadErrorContext *v26; // [esp+0h] [ebp-A0h]
  const char *v27; // [esp+4h] [ebp-9Ch]
  const struct DiagnosticsInfo *v28; // [esp+8h] [ebp-98h]
  _BYTE v29[12]; // [esp+10h] [ebp-90h] BYREF
  struct DiagnosticsInfo v30; // [esp+1Ch] [ebp-84h] BYREF
  const char *v31; // [esp+24h] [ebp-7Ch]
  __int16 v32; // [esp+28h] [ebp-78h]
  unsigned int v33; // [esp+2Ch] [ebp-74h]
  int v34; // [esp+30h] [ebp-70h]
  int v35; // [esp+34h] [ebp-6Ch]
  int v36; // [esp+38h] [ebp-68h] BYREF
  HIMAGELIST v37; // [esp+3Ch] [ebp-64h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v38; // [esp+40h] [ebp-60h] BYREF
  unsigned int v39[2]; // [esp+60h] [ebp-40h] BYREF
  int v40; // [esp+68h] [ebp-38h]
  int v41; // [esp+6Ch] [ebp-34h]
  int v42; // [esp+70h] [ebp-30h]
  int v43; // [esp+74h] [ebp-2Ch]
  int v44; // [esp+78h] [ebp-28h]
  int v45; // [esp+7Ch] [ebp-24h]
  int v46; // [esp+80h] [ebp-20h]
  int v47; // [esp+84h] [ebp-1Ch]
  HIMAGELIST pvData; // [esp+88h] [ebp-18h] BYREF
  CListViewHost *v49[5]; // [esp+8Ch] [ebp-14h] BYREF
  int retaddr; // [esp+A4h] [ebp+4h]

  v49[0] = this;
  v4 = *((_DWORD *)this + 153);
  v5 = 0;
  v6 = a2;
  v7 = a2 ^ v4;
  *((_DWORD *)v49[0] + 153) = a2;
  if ( !*((_DWORD *)this + 128) )
    return;
  v35 = 0;
  v8 = 0;
  v34 = 0;
  v9 = 0;
  do
  {
    if ( (v7 & dword_6985F4D8[v5]) == 0 )
      goto LABEL_9;
    v35 |= dword_6985F4DC[v5];
    v10 = dword_6985F4E0[v5];
    v8 |= v10;
    if ( (v6 & dword_6985F4D8[v5]) == 0 )
    {
      if ( !dword_6985F4E4[v5] )
        goto LABEL_9;
LABEL_8:
      v9 |= v10;
      v34 |= dword_6985F4DC[v5];
      v6 = a2;
      goto LABEL_9;
    }
    if ( !dword_6985F4E4[v5] )
      goto LABEL_8;
LABEL_9:
    v5 += 4;
  }
  while ( v5 < 32 );
  v11 = v49[0];
  v36 = v9;
  v37 = (HIMAGELIST)(v7 & 0x801);
  v33 = v8;
  if ( (v7 & 0x20000) != 0 )
  {
    v33 = v8 | 0x20000;
    if ( (v6 & 0x20000) != 0 )
      v36 = v9 | 0x20000;
    CListViewHost::UpdateIconSpacing(v49[0], (HWND)v7, v2);
    InvalidateRect(*((HWND *)v49[0] + 121), 0, 1);
  }
  if ( (v7 & 0x20000000) != 0 )
  {
    v12 = *(void (__thiscall **)(_DWORD, _DWORD, CListViewHost **))(**((_DWORD **)v49[0] + 156) + 52);
    v12(v12, *((_DWORD *)v49[0] + 156), v49);
    v13 = *(void (__thiscall **)(_DWORD, _DWORD, CListViewHost *))(**((_DWORD **)v11 + 128) + 552);
    v13(v13, *((_DWORD *)v11 + 128), (*((_DWORD *)v11 + 153) & 0x20000000) != 0 ? v49[0] : 0);
    if ( (*((_DWORD *)v11 + 123) & 0x200) != 0 )
      CListViewHost::_UpdateAllGroupUI(v11, v14);
  }
  if ( *((_DWORD *)v11 + 154) == 6 && (v7 & 0x2000000) != 0 )
  {
    v15 = *((_DWORD *)v11 + 128);
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    v47 = 0;
    v39[0] = 40;
    v39[1] = 1;
    (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v15 + 452))(
      *(_DWORD *)(*(_DWORD *)v15 + 452),
      v15,
      v39);
    v16 = *((_DWORD *)v11 + 128);
    v40 = (*((_DWORD *)v11 + 153) >> 23) & 4;
    (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v16 + 456))(
      *(_DWORD *)(*(_DWORD *)v16 + 456),
      v16,
      v39);
  }
  if ( (v7 & 0x1000) != 0 )
  {
    *(_DWORD *)&v38 ^= (*(_DWORD *)&v38 ^ *((_DWORD *)v11 + 153)) & 0x1000;
    pvData = (HIMAGELIST)((unsigned __int16)(*(_WORD *)&v38 & 0x1000) >> 12);
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &pvData,
      4u);
    SHGetSetSettings(&v38, 0x4000u, 1);
  }
  if ( v37 )
    *((_DWORD *)v11 + 123) &= ~1u;
  if ( v35 )
    SHSetWindowBits(*((_DWORD *)v11 + 121), -16, v35, v34);
  if ( (v7 & 0x40000) != 0 )
  {
    *((_DWORD *)v11 + 153) &= 0xF3FFFFFF;
  }
  else if ( (v7 & 0x4000000) != 0 )
  {
    *((_DWORD *)v11 + 153) &= 0xF7FBFFFF;
  }
  else if ( (v7 & 0x8000000) != 0 )
  {
    *((_DWORD *)v11 + 153) &= 0xFBFBFFFF;
  }
  if ( (v7 & 0xC048000) != 0 )
    CListViewHost::_UpdateSelectionMode(v11);
  if ( v33 )
  {
    v17 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int, int, _DWORD))(**((_DWORD **)v11 + 128) + 324);
    v17(v17, *((_DWORD *)v11 + 128), v33, v36, 0);
  }
  if ( (*((_DWORD *)v11 + 153) & v7 & 0x4000000) != 0 )
  {
    WindowLongW = GetWindowLongW(*((HWND *)v11 + 120), -20);
    v19 = (struct _IMAGELIST *)CreateCheckBoxImagelist(
                                 0,
                                 (unsigned int)L"Button",
                                 3,
                                 (WindowLongW & 0x400000 | 0x1800000u) >> 22);
    pvData = v19;
    if ( v19 )
    {
      v20 = *(int (__thiscall **)(_DWORD, _DWORD, int, struct _IMAGELIST *, HIMAGELIST *))(**((_DWORD **)v11 + 128) + 24);
      if ( v20(v20, *((_DWORD *)v11 + 128), 2, v19, &v37) < 0 )
        ImageList_Destroy(pvData);
      else
        ImageList_Destroy(v37);
    }
  }
  if ( v7 < 0 )
  {
    if ( (GetWindowLongW(*((HWND *)v11 + 120), -20) & 0x400000) != 0 && *((int *)v11 + 153) >= 0 )
      v21 = 0x2000;
    else
      v21 = 0;
    SHSetWindowBits(*((_DWORD *)v11 + 121), -20, 0x2000, v21);
  }
  CListViewHost::_UpdateArrangeFeedback(v11);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v11) )
  {
    v22 = *((_DWORD *)v11 + 153) & 1;
    if ( *((_BYTE *)v11 + 236) != ((*((_DWORD *)v11 + 153) & 4) != 0) || *((unsigned __int8 *)v11 + 237) != v22 )
    {
      *((_BYTE *)v11 + 236) = (*((_DWORD *)v11 + 153) & 4) != 0;
      *((_BYTE *)v11 + 237) = v22;
      if ( (*((_BYTE *)v11 + 612) & 1) != 0 )
      {
        v23 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)v11 + 128) + 212))(
                        *(_DWORD *)(**((_DWORD **)v11 + 128) + 212),
                        *((_DWORD *)v11 + 128),
                        0);
        if ( (int)v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
            v23,
            (unsigned int)v26,
            v27,
            (int)v28);
      }
      updated = CListViewHost::UpdateIconSpacing(v11, (HWND)"shell\\shell32\\listviewhost.cpp", v2);
      if ( (int)updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          updated,
          (unsigned int)v26,
          v27,
          (int)v28);
      if ( (*((_BYTE *)v11 + 612) & 4) != 0 )
      {
        v25 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)v11 + 128) + 208))(
                        *(_DWORD *)(**((_DWORD **)v11 + 128) + 208),
                        *((_DWORD *)v11 + 128),
                        5);
        if ( (int)v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
            v25,
            (unsigned int)v26,
            v27,
            (int)v28);
      }
      v30.cost = retaddr;
      v36 = (int)v11;
      v30.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
      v31 = "_OnFolderFlagsChanged";
      v32 = 5190;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v29);
      v49[4] = 0;
      if ( lambda_a2f511aea35bb1ad2b20c57546facd54_::operator()(&v36) < 0 )
        wil::details::ReportFeatureError((wil::details *)0x31C5E6, &v30, v26, (unsigned int)v27, v28);
      wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v29);
    }
  }
}

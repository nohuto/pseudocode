/*
 * XREFs of ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180218E80
 * Callers:
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18020F090 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800402D8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180209534 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x180221874 (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 *     CFilterControl_CreateInstance @ 0x1802257A0 (CFilterControl_CreateInstance.c)
 *     CFilterEventSink_CreateInstance @ 0x180459CB4 (CFilterEventSink_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::_DoColumnDropDownMenu(
        IUnknown *punkSite,
        HWND a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4)
{
  __int64 *v8; // rsi
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v10; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // r10
  IUnknown *v12; // rcx
  struct IUnknownVtbl *v13; // rcx
  CDefView *v14; // rcx
  struct IFilterCondition *v15[2]; // [rsp+60h] [rbp-39h] BYREF
  GUID fmtid; // [rsp+70h] [rbp-29h] BYREF
  DWORD pid; // [rsp+80h] [rbp-19h]
  IUnknown *punk; // [rsp+90h] [rbp-9h] BYREF
  __int64 v19; // [rsp+98h] [rbp-1h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp+Fh] BYREF

  v8 = (__int64 *)&punkSite[127];
  lpVtbl = punkSite[127].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 8))(lpVtbl);
    SafeRelease<IUpdatableItemSet>(v8);
  }
  if ( (IViewSettings_GetFolderFlags((struct IViewSettings *)punkSite[163].lpVtbl) & 0x400000) == 0 )
  {
    v10 = punkSite[90].lpVtbl;
    if ( v10 )
    {
      if ( LOWORD(v10->QueryInterface)
        && (int)CFilterControl_CreateInstance(0LL, &GUID_325beba8_416c_4cee_9b12_42aec041b83d, &punk) >= 0 )
      {
        if ( IUnknown_SetSite(punk, punkSite) >= 0 )
        {
          v15[0] = 0LL;
          GetFilterProperty(
            (const ITEMIDLIST *)punkSite[90].lpVtbl,
            (struct IShellFolder *)punkSite[67].lpVtbl,
            a3,
            v15);
          GetClientRect((HWND)punkSite[80].lpVtbl, &Rect);
          QueryInterface = punk->lpVtbl[1].QueryInterface;
          fmtid = a3->fmtid;
          pid = a3->pid;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *, _QWORD, int, HWND, _QWORD, int, _DWORD, unsigned __int64, struct IFilterCondition *))QueryInterface)(
                 punk,
                 0LL,
                 &fmtid,
                 0LL,
                 1,
                 a2,
                 *a4,
                 Rect.bottom - Rect.top,
                 0,
                 (unsigned __int64)&punkSite[31] & -(__int64)(punkSite != 0LL),
                 v15[0]) >= 0 )
          {
            v12 = punk;
            *v8 = (__int64)punk;
            ((void (__fastcall *)(IUnknown *))v12->lpVtbl->AddRef)(v12);
            if ( (unsigned int)operator==((__int64)&punkSite[146], (__int64)a3) )
            {
              v13 = punkSite[151].lpVtbl;
              if ( v13
                && (*((int (__fastcall **)(struct IUnknownVtbl *, __int64 *))v13->QueryInterface + 3))(v13, &v19) >= 0
                && (_DWORD)v19 )
              {
                ((void (__fastcall *)(IUnknown *, _QWORD, struct IUnknownVtbl *))punk->lpVtbl[1].Release)(
                  punk,
                  0LL,
                  punkSite[151].lpVtbl);
              }
              else
              {
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].Release)(punk);
              }
            }
            else
            {
              v20 = 0LL;
              if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))punkSite[154].lpVtbl->QueryInterface)(
                     punkSite[154].lpVtbl,
                     &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36,
                     &v20) >= 0 )
              {
                v19 = 0LL;
                if ( (int)CFilterEventSink_CreateInstance(
                            (unsigned __int64)&punkSite[43] & -(__int64)(punkSite != 0LL),
                            punkSite[79].lpVtbl,
                            &punkSite[43],
                            &v19) >= 0 )
                {
                  *(GUID *)((char *)&punkSite[148].lpVtbl + 4) = a3->fmtid;
                  HIDWORD(punkSite[150].lpVtbl) = a3->pid;
                  CDefView::_SendPerfTrackFilters(v14, 1, a3);
                  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, __int64))(*(_QWORD *)v20 + 24LL))(
                    v20,
                    a3,
                    v19);
                }
                if ( v19 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
              if ( v20 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
          }
          SafeRelease<IShellView>((__int64 *)v15);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
  }
}

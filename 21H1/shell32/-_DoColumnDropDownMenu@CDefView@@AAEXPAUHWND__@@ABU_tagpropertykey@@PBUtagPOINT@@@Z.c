/*
 * XREFs of ?_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A4A6D0
 * Callers:
 *     ?OnColumnClicked@CDefView@@UAGJHABU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A42ED0 (-OnColumnClicked@CDefView@@UAGJHABU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x69A3EC1C (-GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilte.c)
 *     ?_SendPerfTrackFilters@CDefView@@AAEXHABU_tagpropertykey@@@Z @ 0x69A51700 (-_SendPerfTrackFilters@CDefView@@AAEXHABU_tagpropertykey@@@Z.c)
 *     _CFilterControl_CreateInstance@12 @ 0x69A54BC0 (_CFilterControl_CreateInstance@12.c)
 *     _CFilterEventSink_CreateInstance@16 @ 0x69C0C7A4 (_CFilterEventSink_CreateInstance@16.c)
 */

void __thiscall CDefView::_DoColumnDropDownMenu(
        CDefView *this,
        HWND a2,
        struct _tagpropertykey *a3,
        struct tagPOINT *a4)
{
  int *v5; // ebx
  int v6; // ecx
  struct _tagpropertykey *v7; // esi
  _WORD *v8; // eax
  _DWORD **v9; // edx
  const ITEMIDLIST *v10; // ecx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // ebx
  IUnknown *v12; // ecx
  unsigned int v13; // edi
  struct _tagpropertykey *v14; // ebx
  int v15; // ecx
  int v16; // ecx
  _DWORD v17[5]; // [esp-38h] [ebp-84h] BYREF
  int v18; // [esp-18h] [ebp-64h]
  int v19; // [esp-14h] [ebp-60h]
  LONG v20; // [esp-10h] [ebp-5Ch]
  int v21; // [esp-Ch] [ebp-58h]
  char *v22; // [esp-8h] [ebp-54h]
  const struct _tagpropertykey *lpVtbl; // [esp-4h] [ebp-50h]
  const struct _tagpropertykey *v24; // [esp+0h] [ebp-4Ch]
  struct IFilterCondition **v25; // [esp+4h] [ebp-48h]
  _DWORD *v26; // [esp+10h] [ebp-3Ch]
  HWND v27; // [esp+14h] [ebp-38h]
  struct IShellFolder v28; // [esp+18h] [ebp-34h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-30h] BYREF
  tagRECT Rect; // [esp+20h] [ebp-2Ch] BYREF
  unsigned int v31; // [esp+30h] [ebp-1Ch] BYREF
  void *v32; // [esp+34h] [ebp-18h] BYREF
  struct _tagpropertykey *v33; // [esp+38h] [ebp-14h] BYREF
  int v34; // [esp+48h] [ebp-4h]

  v31 = (unsigned int)this;
  v5 = (int *)((char *)this + 624);
  v6 = *((_DWORD *)this + 156);
  v7 = a3;
  v27 = a2;
  v33 = a3;
  v32 = a4;
  v26 = v5;
  if ( v6 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 32))(*(_DWORD *)(*(_DWORD *)v6 + 32), v6);
    SafeRelease<IBrowserProgressSessionProvider>(v5);
    v7 = v33;
  }
  if ( (IViewSettings_GetFolderFlags(*((void **)this + 211)) & 0x400000) == 0 )
  {
    v8 = (_WORD *)*((_DWORD *)this + 102);
    if ( v8 )
    {
      if ( *v8 && CFilterControl_CreateInstance(0, &_GUID_325beba8_416c_4cee_9b12_42aec041b83d, (void **)&punk) >= 0 )
      {
        if ( IUnknown_SetSite(punk, (IUnknown *)this) >= 0 )
        {
          v9 = (_DWORD **)*((_DWORD *)this + 77);
          v10 = (const ITEMIDLIST *)*((_DWORD *)this + 102);
          v28.lpVtbl = 0;
          GetFilterProperty(v9, v10, (struct IFilterCondition **)v7, (struct _tagpropertykey *)&v28, v24, v25);
          GetClientRect(*((HWND *)this + 90), &Rect);
          lpVtbl = (const struct _tagpropertykey *)v28.lpVtbl;
          QueryInterface = punk->__vftable[1].QueryInterface;
          v22 = this != 0 ? (char *)((unsigned int)this + 136) : 0;
          v21 = 0;
          v20 = Rect.bottom - Rect.top;
          v19 = *((_DWORD *)v32 + 1);
          v18 = *(_DWORD *)v32;
          qmemcpy(v17, v7, sizeof(v17));
          if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, HWND, int, int, LONG, _DWORD, char *, struct IShellFolderVtbl *))QueryInterface)(
                 QueryInterface,
                 punk,
                 0,
                 v17[0],
                 v17[1],
                 v17[2],
                 v17[3],
                 v17[4],
                 0,
                 1,
                 v27,
                 v18,
                 v19,
                 Rect.bottom - Rect.top,
                 0,
                 v22,
                 v28.lpVtbl) >= 0 )
          {
            v12 = punk;
            lpVtbl = (const struct _tagpropertykey *)punk;
            *v26 = punk;
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), const struct _tagpropertykey *))v12->AddRef)(
              v12->AddRef,
              lpVtbl);
            v13 = v31;
            v14 = v33;
            if ( operator==(v31 + 736, v33) )
            {
              v15 = *(_DWORD *)(v13 + 776);
              if ( v15
                && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v15 + 12))(
                     *(_DWORD *)(*(_DWORD *)v15 + 12),
                     v15,
                     &v31) >= 0
                && v31 )
              {
                ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, _DWORD))punk->__vftable[1].Release)(
                  punk->__vftable[1].Release,
                  punk,
                  0,
                  *(_DWORD *)(v13 + 776));
              }
              else
              {
                ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->__vftable[2].Release)(
                  punk->__vftable[2].Release,
                  punk);
              }
            }
            else
            {
              v33 = 0;
              v34 = 0;
              if ( (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct _tagpropertykey **))(v13 + 788))(
                     ***(_DWORD ***)(v13 + 788),
                     *(_DWORD *)(v13 + 788),
                     &_GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36,
                     &v33) >= 0 )
              {
                v32 = 0;
                LOBYTE(v34) = 1;
                if ( CFilterEventSink_CreateInstance(v13 != 0 ? v13 + 184 : 0, *(_DWORD *)(v13 + 356), v16, &v32) >= 0 )
                {
                  lpVtbl = v14;
                  qmemcpy((void *)(v13 + 756), v14, 0x14u);
                  CDefView::_SendPerfTrackFilters(0, 1, lpVtbl);
                  (*(void (__thiscall **)(_DWORD, struct _tagpropertykey *, struct _tagpropertykey *, void *))(v33->fmtid.Data1 + 12))(
                    *(_DWORD *)(v33->fmtid.Data1 + 12),
                    v33,
                    v14,
                    v32);
                }
                LOBYTE(v34) = 2;
                if ( v32 )
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 8))(*(_DWORD *)(*(_DWORD *)v32 + 8), v32);
              }
              v34 = 3;
              if ( v33 )
                (*(void (__thiscall **)(_DWORD, struct _tagpropertykey *))(v33->fmtid.Data1 + 8))(
                  *(_DWORD *)(v33->fmtid.Data1 + 8),
                  v33);
              v34 = -1;
            }
          }
          SafeRelease<IFolderFilter>((int *)&v28);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
    }
  }
}

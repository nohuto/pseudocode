/*
 * XREFs of ?DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z @ 0x698BF3AE
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x698B91C0 (-SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AAEXXZ @ 0x698BACE6 (-_DetachElementTree@CDUIViewFrame@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetColor@CDefView@@UAGJW4VPCOLORFLAGS@@K@Z @ 0x698BF600 (-SetColor@CDefView@@UAGJW4VPCOLORFLAGS@@K@Z.c)
 *     ?GetColorFromValue@@YGKPAVElement@DirectUI@@PBUPropertyInfo@2@H@Z @ 0x698BF661 (-GetColorFromValue@@YGKPAVElement@DirectUI@@PBUPropertyInfo@2@H@Z.c)
 *     ?SetWatermark@CDefView@@UAGJPAUHBITMAP__@@W4VPWATERMARKFLAGS@@@Z @ 0x698BF970 (-SetWatermark@CDefView@@UAGJPAUHBITMAP__@@W4VPWATERMARKFLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall DUI_ApplyLayoutStateToView(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        const struct DirectUI::PropertyInfo *a3@<edi>)
{
  int (__stdcall *v4)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // edi
  int (__stdcall *v5)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // edi
  int (__stdcall *v6)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // edi
  int (__stdcall *v7)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // edi
  int (__stdcall *v8)(CDefView *__hidden, HBITMAP, enum VPWATERMARKFLAGS); // esi
  struct DirectUI::Element *v9; // ecx
  unsigned int ColorFromValue; // eax
  struct DirectUI::Element *v11; // ecx
  int v12; // edi
  unsigned __int8 v13; // al
  struct DirectUI::Element *v14; // ecx
  int v15; // edi
  unsigned __int8 v16; // al
  struct DirectUI::Element *v17; // ecx
  int v18; // esi
  unsigned int v19; // ebx
  struct DirectUI::Element *v20; // [esp-8h] [ebp-2Ch]
  struct DirectUI::Element *v21; // [esp-8h] [ebp-2Ch]
  const struct DirectUI::PropertyInfo *v23; // [esp-4h] [ebp-28h]
  int v24; // [esp-4h] [ebp-28h]
  int v25; // [esp+0h] [ebp-24h]
  int v26; // [esp+0h] [ebp-24h]
  const struct DirectUI::PropertyInfo *v27; // [esp+0h] [ebp-24h]
  int v28; // [esp+4h] [ebp-20h]
  int v29; // [esp+8h] [ebp-1Ch]
  unsigned int v30; // [esp+Ch] [ebp-18h]
  unsigned int v31; // [esp+14h] [ebp-10h]
  unsigned int v32; // [esp+18h] [ebp-Ch]
  CDefView *v33; // [esp+1Ch] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, CDefView **))**a2)(
         **a2,
         a2,
         &_GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v33) >= 0 )
  {
    v4 = *(int (__stdcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_DWORD *)v33 + 16);
    if ( v4 == CDefView::SetColor )
      CDefView::SetColor(v33, VPCF_TEXT, 0x8FFFFFFF);
    else
      ((void (__thiscall *)(_DWORD, CDefView *, int, int))v4)(*(_DWORD *)(*(_DWORD *)v33 + 16), v33, 1, -1879048193);
    v5 = *(int (__stdcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_DWORD *)v33 + 16);
    if ( v5 == CDefView::SetColor )
      CDefView::SetColor(v33, VPCF_BACKGROUND, 0x8FFFFFFF);
    else
      ((void (__thiscall *)(_DWORD, CDefView *, int, int))v5)(*(_DWORD *)(*(_DWORD *)v33 + 16), v33, 2, -1879048193);
    v6 = *(int (__stdcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_DWORD *)v33 + 16);
    if ( v6 == CDefView::SetColor )
      CDefView::SetColor(v33, VPCF_SORTCOLUMN, 0x8FFFFFFF);
    else
      ((void (__thiscall *)(_DWORD, CDefView *, int, int))v6)(*(_DWORD *)(*(_DWORD *)v33 + 16), v33, 3, -1879048193);
    v7 = *(int (__stdcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_DWORD *)v33 + 16);
    if ( v7 == CDefView::SetColor )
      CDefView::SetColor(v33, VPCF_SUBTEXT, 0x8FFFFFFF);
    else
      ((void (__thiscall *)(_DWORD, CDefView *, int, int))v7)(*(_DWORD *)(*(_DWORD *)v33 + 16), v33, 4, -1879048193);
    v8 = *(int (__stdcall **)(CDefView *__hidden, HBITMAP, enum VPWATERMARKFLAGS))(*(_DWORD *)v33 + 12);
    if ( v8 == CDefView::SetWatermark )
      CDefView::SetWatermark(v33, 0, VPWF_DEFAULT);
    else
      ((void (__thiscall *)(_DWORD, CDefView *, _DWORD, _DWORD))v8)(*(_DWORD *)(*(_DWORD *)v33 + 12), v33, 0, 0);
    if ( a1 )
    {
      v20 = v9;
      DirectUI::Element::ForegroundProp();
      ColorFromValue = GetColorFromValue(v20, a3, v25);
      v21 = v11;
      v30 = ColorFromValue;
      DirectUI::Element::BackgroundProp();
      v31 = GetColorFromValue(v21, v23, v26);
      v32 = -1;
      v12 = (*(int (__thiscall **)(int, int))(*(_DWORD *)a1 + 140))(a1, v24);
      v13 = (*(int (__thiscall **)(int, wchar_t **))(*(_DWORD *)v12 + 36))(v12, &off_69801BD4);
      v29 = v13;
      if ( v13 )
        v32 = GetColorFromValue(v14, v27, v28);
      v15 = (*(int (__thiscall **)(int))(*(_DWORD *)a1 + 140))(a1);
      v16 = (*(int (__thiscall **)(int))(*(_DWORD *)v15 + 36))(v15);
      v18 = v16;
      if ( v16 )
        v19 = GetColorFromValue(v17, (const struct DirectUI::PropertyInfo *)&off_69801BB8, (int)v27);
      else
        v19 = -1;
      if ( v30 != -1 && v31 != -1 && (v32 != -1 || !v29) && (!v18 || v19 != -1) )
      {
        (*(void (__thiscall **)(_DWORD, CDefView *, int, unsigned int))(*(_DWORD *)v33 + 16))(
          *(_DWORD *)(*(_DWORD *)v33 + 16),
          v33,
          1,
          v30);
        (*(void (__thiscall **)(_DWORD, CDefView *, int, unsigned int))(*(_DWORD *)v33 + 16))(
          *(_DWORD *)(*(_DWORD *)v33 + 16),
          v33,
          2,
          v31);
        if ( v32 != -1 )
          (*(void (__thiscall **)(_DWORD, CDefView *, int, unsigned int))(*(_DWORD *)v33 + 16))(
            *(_DWORD *)(*(_DWORD *)v33 + 16),
            v33,
            3,
            v32);
        if ( v19 != -1 )
          (*(void (__thiscall **)(_DWORD, CDefView *, int, unsigned int))(*(_DWORD *)v33 + 16))(
            *(_DWORD *)(*(_DWORD *)v33 + 16),
            v33,
            4,
            v19);
      }
    }
    (*(void (__thiscall **)(_DWORD, CDefView *))(*(_DWORD *)v33 + 8))(*(_DWORD *)(*(_DWORD *)v33 + 8), v33);
  }
}

/*
 * XREFs of ?OnPropertyChanged@CCIDLabel@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CCIDLabel::OnPropertyChanged(
        CCIDLabel *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  const struct DirectUI::PropertyInfo *v7; // eax
  const struct DirectUI::PropertyInfo *v8; // eax
  DirectUI::Value *Value; // esi
  const unsigned __int16 *String; // eax
  const unsigned __int16 *v11; // edx
  __int16 v12; // cx
  HDC DC; // eax
  HDC v14; // ebx
  int Width; // eax
  int v16; // [esp+0h] [ebp-34h]
  int v17; // [esp+0h] [ebp-34h]
  const struct DirectUI::PropertyInfo *v18; // [esp+4h] [ebp-30h]
  const struct DirectUI::PropertyInfo *v19; // [esp+4h] [ebp-30h]
  LPWSTR pszMenu; // [esp+10h] [ebp-24h] BYREF
  int v21; // [esp+14h] [ebp-20h] BYREF
  _BYTE v22[20]; // [esp+1Ch] [ebp-18h] BYREF
  int v23; // [esp+30h] [ebp-4h]

  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
  if ( DirectUI::PropNotify::IsEqual(v6, v16, v18)
    || (v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp(),
        DirectUI::PropNotify::IsEqual(v7, v17, v19)) )
  {
    v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
    pszMenu = 0;
    if ( DirectUI::PropNotify::IsEqual(v8, v17, v19) )
    {
      Value = DirectUI::Element::GetValue(
                this,
                (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
                2,
                0);
      if ( DirectUI::Value::GetType(Value) == 5 )
      {
        String = DirectUI::Value::GetString(Value);
        v11 = String;
        do
          v12 = *v11++;
        while ( v12 != (_WORD)pszMenu );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(String, v11 - (String + 1), &pszMenu, &pszMenu) >= 0 )
        {
          SHStripMneumonicW(pszMenu);
          DirectUI::Element::SetAccDesc(this, pszMenu);
          CoTaskMemFree(pszMenu);
        }
      }
      DirectUI::Value::Release(Value);
    }
    DC = GetDC(0);
    v14 = DC;
    if ( DC )
    {
      DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v22, DC);
      v23 = 0;
      (*(void (__thiscall **)(CCIDLabel *, int *, int, int, _BYTE *))(*(_DWORD *)this + 60))(
        this,
        &v21,
        0x7FFF,
        0x7FFF,
        v22);
      Width = DirectUI::Element::GetWidth(this);
      DirectUI::Element::SetTooltip(this, Width < v21);
      ReleaseDC(0, v14);
      DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v22);
    }
  }
}

/*
 * XREFs of ?OnPropertyChanged@Button3d@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9F90
 * Callers:
 *     ?OnPropertyChanged@SelectorButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9D30 (-OnPropertyChanged@SelectorButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     ?GetPressedPaddingShift@Button3d@@QAEHXZ @ 0x698F8E6F (-GetPressedPaddingShift@Button3d@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

void __thiscall Button3d::OnPropertyChanged(
        Button3d *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  DirectUI::Element *v5; // esi
  const struct DirectUI::PropertyInfo *v6; // ebx
  int v7; // ebx
  double v8; // st7
  int v9; // ebx
  int v10; // edi
  struct DirectUI::Value *Rect; // eax
  DirectUI::Value *v12; // esi
  DirectUI::Value *v13; // ecx
  const struct tagRECT *Padding; // [esp+20h] [ebp-24h]
  int v16; // [esp+28h] [ebp-1Ch]
  float v17; // [esp+28h] [ebp-1Ch]
  float ElementScaleFactor; // [esp+2Ch] [ebp-18h]
  float v19; // [esp+2Ch] [ebp-18h]
  float v20; // [esp+2Ch] [ebp-18h]
  float v21; // [esp+2Ch] [ebp-18h]
  struct DirectUI::Value *v22; // [esp+30h] [ebp-14h] BYREF
  int v23; // [esp+40h] [ebp-4h]

  v5 = this;
  v6 = a2;
  if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Button::PressedProp() && (*((_DWORD *)a2 + 1) & 3) == a3 )
  {
    v22 = 0;
    v23 = 0;
    Padding = DirectUI::Element::GetPadding(v5, &v22);
    v7 = 2 * ((unsigned __int8)DirectUI::Value::GetBool(a5) != 0) - 1;
    v16 = v7 * Button3d::GetPressedPaddingShift(v5);
    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
    v8 = ElementScaleFactor;
    v19 = (float)(v16 + Padding->left);
    v9 = (int)(v19 / v8);
    v20 = (float)(v16 + Padding->top);
    v10 = (int)(v20 / v8);
    v21 = (float)(Padding->right - v16);
    v17 = (float)(Padding->bottom - v16);
    Rect = (struct DirectUI::Value *)DirectUI::Value::CreateRect(v9, v10, (int)(v21 / v8), (int)(v17 / v8), 15);
    v12 = Rect;
    LOBYTE(v23) = 1;
    if ( Rect )
      DirectUI::Element::SetValue(
        this,
        (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::PaddingProp,
        1,
        Rect);
    LOBYTE(v23) = 2;
    if ( v12 )
      DirectUI::Value::Release(v12);
    v23 = 3;
    v13 = v22;
    if ( v22 )
    {
      v22 = 0;
      DirectUI::Value::Release(v13);
    }
    v23 = -1;
    v6 = a2;
    v5 = this;
  }
  DirectUI::Button::OnPropertyChanged(v5, v6, a3, a4, a5);
}

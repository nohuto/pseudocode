/*
 * XREFs of ?_ConstrainLocations@CProgressDialogUI@@AAEXXZ @ 0x69BC1B0B
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AAEXW4LOCATIONTYPE@@PAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2911 (-_HandleUpdateLocations@CProgressDialogUI@@AAEXW4LOCATIONTYPE@@PAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CProgressDialogUI::_ConstrainLocations(CProgressDialogUI *this)
{
  CProgressDialogUI *v1; // esi
  int v2; // edi
  int i; // ebx
  int *v4; // eax
  int v5; // ecx
  DirectUI::Element *v6; // esi
  struct _DPA *v7; // eax
  BOOL v8; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // eax
  int Width; // ebx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // eax
  const struct tagRECT *Padding; // eax
  LONG v15; // ebx
  _DWORD *v16; // esi
  HDC v17; // esi
  HDC v18; // ecx
  const struct tagSIZE *DesiredSize; // eax
  LPARAM v20; // [esp-4h] [ebp-44h]
  _BYTE v21[4]; // [esp+10h] [ebp-30h] BYREF
  DirectUI::Element *v22; // [esp+14h] [ebp-2Ch]
  int v23; // [esp+18h] [ebp-28h]
  CProgressDialogUI *v24; // [esp+1Ch] [ebp-24h]
  HDC hDC; // [esp+20h] [ebp-20h]
  struct DirectUI::Value *v26; // [esp+24h] [ebp-1Ch] BYREF
  _BYTE v27[20]; // [esp+28h] [ebp-18h] BYREF
  int v28; // [esp+3Ch] [ebp-4h]

  v1 = this;
  v24 = this;
  v2 = 0;
  hDC = GetDC(0);
  DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v27, hDC);
  v28 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = (int *)*((_DWORD *)v1 + 55);
    if ( v4 )
    {
      v5 = *v4;
    }
    else
    {
      v5 = 0;
      v4 = 0;
    }
    if ( i >= v5 )
      break;
    v6 = *(DirectUI::Element **)(v4[1] + 4 * i);
    DirectUI::Element::RemoveLocalValue(
      v6,
      (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::WidthProp);
    DirectUI::Element::_UpdateDesiredSize(v6, v21, 0x7FFF, (struct DirectUI::Surface *)0x7FFF);
    v1 = v24;
  }
  ReleaseDC(0, hDC);
  v7 = (struct _DPA *)*((_DWORD *)v1 + 55);
  if ( v7 )
  {
    LODWORD(v20) = 0;
    v8 = DPA_Sort(v7, (PFNDACOMPARE)CompareElements, v20);
  }
  else
  {
    v8 = 0;
  }
  if ( v8 )
  {
    v9 = StrToID(L"locations");
    Descendent = DirectUI::Element::FindDescendent(v1, v9);
    Width = DirectUI::Element::GetWidth(Descendent);
    v12 = StrToID(L"content");
    v13 = DirectUI::Element::FindDescendent(v1, v12);
    Padding = DirectUI::Element::GetPadding(v13, &v26);
    v15 = Width - (Padding->left + Padding->right);
    DirectUI::Value::Release(v26);
    v16 = (_DWORD *)*((_DWORD *)v1 + 55);
    v17 = v16 ? (HDC)*v16 : 0;
    if ( (int)v17 > 0 )
    {
      v18 = v17;
      hDC = v17;
      do
      {
        v23 = v15 / (int)v18;
        v22 = *(DirectUI::Element **)(*(_DWORD *)(*((_DWORD *)v24 + 55) + 4) + 4 * v2);
        DesiredSize = DirectUI::Element::GetDesiredSize(v22);
        if ( DesiredSize->cx <= v23 )
        {
          v15 -= DesiredSize->cx;
        }
        else
        {
          DirectUI::Element::SetWidth(v22, v23);
          v15 -= v23;
        }
        ++v2;
        v18 = (HDC)((char *)hDC - 1);
        hDC = (HDC)((char *)hDC - 1);
      }
      while ( v2 < (int)v17 );
    }
  }
  DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v27);
}

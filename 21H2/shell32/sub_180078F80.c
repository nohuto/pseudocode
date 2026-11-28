/*
 * XREFs of sub_180078F80 @ 0x180078F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 *     sub_18007969C @ 0x18007969C (sub_18007969C.c)
 *     sub_180079DB0 @ 0x180079DB0 (sub_180079DB0.c)
 *     sub_180079F30 @ 0x180079F30 (sub_180079F30.c)
 *     sub_18007A78C @ 0x18007A78C (sub_18007A78C.c)
 *     sub_18007A7EC @ 0x18007A7EC (sub_18007A7EC.c)
 *     sub_18007A84C @ 0x18007A84C (sub_18007A84C.c)
 *     sub_18007A938 @ 0x18007A938 (sub_18007A938.c)
 *     sub_18007A9D8 @ 0x18007A9D8 (sub_18007A9D8.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180078F80(__int64 a1)
{
  DirectUI::Element *v1; // rbp
  int v3; // esi
  DirectUI::Element *Root; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  DirectUI::Element *v11; // rcx
  ATOM ID; // ax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  struct DirectUI::Element *v15; // rbx
  __int64 v16; // rbp
  DirectUI::Element *v17; // rcx
  __int64 v19; // rax
  char v20; // bl

  *(_DWORD *)(a1 + 40) = -1;
  v1 = (DirectUI::Element *)(a1 - 224);
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)(a1 - 224));
  if ( Root && !*(_DWORD *)(a1 + 72) )
  {
    *(_DWORD *)(a1 + 72) = 1;
    v5 = sub_18007A9D8(v1);
    *(_QWORD *)(a1 + 96) = DirectUI::Element::FindDescendent(Root, v5);
    *(_DWORD *)(a1 + 68) = sub_18007A938(v1);
    sub_18007A84C(v1);
    v6 = sub_18007A7EC(v1);
    v7 = v6 ? DirectUI::Element::FindDescendent(Root, v6) : Root;
    *(_QWORD *)(a1 + 88) = v7;
    v3 = 0;
    if ( *(_QWORD *)(a1 + 80) )
      goto LABEL_15;
    v8 = sub_18007A78C(v1);
    Descendent = DirectUI::Element::FindDescendent(Root, v8);
    *(_QWORD *)(a1 + 80) = Descendent;
    if ( Descendent )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v1);
      v11 = *(DirectUI::Element **)(a1 + 80);
      *(_DWORD *)(a1 + 24) = LayoutPos;
      *(_DWORD *)(a1 + 28) = DirectUI::Element::GetLayoutPos(v11);
      ID = DirectUI::Element::GetID(v1);
      if ( GetAtomNameW(ID, (LPWSTR)(a1 + 112), 260) )
      {
        v3 = sub_180093F10(a1 + 632, 260LL, L"%s_Size", a1 + 112);
        if ( v3 >= 0 )
        {
          v3 = sub_180093F10(a1 + 1152, 260LL, L"%s_Visible", a1 + 112);
          if ( v3 >= 0 )
          {
            v3 = sub_180093F10(a1 + 1672, 260LL, L"%s_Loaded", a1 + 112);
            if ( v3 >= 0 )
              v3 = sub_180093F10(a1 + 2192, 260LL, L"%s_MaxxedOut", a1 + 112);
          }
        }
      }
    }
    sub_180079DB0(v1, a1 + 44);
    *(_DWORD *)(a1 + 48) = 0;
    if ( !*(_QWORD *)(a1 + 104) )
    {
      v13 = sub_18007969C(v1);
      v14 = DirectUI::Element::FindDescendent(Root, v13);
      v15 = v14;
      if ( v14 )
      {
        v19 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v14 + 280LL))(v14);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 80LL))(v19, qword_180705A38) )
        {
          *(_QWORD *)(a1 + 104) = v15;
          v20 = sub_180079F30(v1);
          if ( (unsigned __int8)sub_180079F30(*(_QWORD *)(a1 + 104)) != v20 )
          {
            *(_QWORD *)(a1 + 104) = 0LL;
            v3 = -2147467259;
          }
        }
      }
    }
    if ( v3 >= 0 )
    {
LABEL_15:
      v3 = sub_18007923C(v1);
      if ( v3 >= 0 && !*(_DWORD *)(a1 + 64) )
      {
        v16 = -(__int64)v1;
        DirectUI::Element::AddListener(
          *(DirectUI::Element **)(a1 + 88),
          (struct DirectUI::IElementListener *)((a1 + 8) & -(__int64)(v16 != 0)));
        v17 = *(DirectUI::Element **)(a1 + 96);
        if ( v17 )
          DirectUI::Element::AddListener(v17, (struct DirectUI::IElementListener *)((a1 + 8) & -(__int64)(v16 != 0)));
        *(_DWORD *)(a1 + 64) = 1;
      }
    }
  }
  return (unsigned int)v3;
}

/*
 * XREFs of ?DoLayout@ColumnBalancingLayout@@UAEXPAVElement@DirectUI@@HH@Z @ 0x698F0D00
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall ColumnBalancingLayout::DoLayout(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        int a3,
        int a4)
{
  int v5; // ebx
  int v6; // ecx
  int v7; // esi
  int v8; // edx
  int v9; // eax
  int v10; // esi
  int v11; // ebx
  struct DirectUI::Element *v12; // eax
  int v13; // edx
  int v14; // esi
  int v15; // esi
  int v16; // ebx
  struct DirectUI::Element *v17; // eax
  int v18; // esi
  struct DirectUI::Element *v19; // eax
  int v20; // esi
  struct DirectUI::Element *ChildFromLayoutIndex; // eax
  int v22; // [esp+Ch] [ebp-34h]
  int v24; // [esp+14h] [ebp-2Ch]
  unsigned int LayoutChildCount; // [esp+18h] [ebp-28h]
  int Children; // [esp+1Ch] [ebp-24h]
  int v27; // [esp+20h] [ebp-20h]
  int v28; // [esp+20h] [ebp-20h]
  int v29; // [esp+24h] [ebp-1Ch]
  int v30; // [esp+28h] [ebp-18h]
  unsigned int v31; // [esp+2Ch] [ebp-14h]
  int v32; // [esp+30h] [ebp-10h]
  DirectUI::Value *v33; // [esp+38h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 4) && !DirectUI::Layout::IsCacheDirty(this) )
  {
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a2);
    v5 = 0;
    Children = DirectUI::Element::GetChildren(&v33);
    v32 = 0;
    v6 = 0;
    v31 = 0;
    v30 = 1;
    if ( LayoutChildCount )
    {
      v7 = *((_DWORD *)this + 4);
      v8 = 0;
      v29 = 0;
      do
      {
        v27 = *(_DWORD *)(v8 + v7 + 12);
        if ( v27 <= v6 )
          v27 = v6;
        v24 = *(_DWORD *)(v8 + v7 + 4);
        v22 = v27 + v24 + *(_DWORD *)(v8 + v7 + 20);
        v9 = v30;
        if ( v22 + v5 > a4 && !v30 )
        {
          v5 = 0;
          v6 = 0;
          v32 += *((_DWORD *)this + 5);
          v9 = 1;
          v30 = 1;
        }
        if ( *(_DWORD *)(v8 + v7 + 24) )
        {
          if ( v9 )
          {
            v20 = *((_DWORD *)this + 5);
            ChildFromLayoutIndex = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                                                 this,
                                                                 a2,
                                                                 v31,
                                                                 Children);
            DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, ChildFromLayoutIndex, v32, v5, v20, 0);
            v13 = v29;
            goto LABEL_14;
          }
          if ( v31 + 1 <= LayoutChildCount )
          {
            v28 = *(_DWORD *)(v8 + v7 + 40);
            if ( *(_DWORD *)(v8 + v7 + 20) > v28 )
              v28 = *(_DWORD *)(v8 + v7 + 20);
            if ( v5 + v22 + v28 + *(_DWORD *)(v8 + v7 + 32) + *(_DWORD *)(v8 + v7 + 48) - *(_DWORD *)(v8 + v7 + 20) <= a4 )
            {
              if ( v6 <= *(_DWORD *)(v8 + v7 + 12) )
                v6 = *(_DWORD *)(v8 + v7 + 12);
              v15 = *((_DWORD *)this + 5);
              v16 = v6 + v5;
              v17 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v31, Children);
              DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v17, v32, v16, v15, v24);
              v13 = v29;
              v5 = *(_DWORD *)(v29 + *((_DWORD *)this + 4) + 4) + v16;
              goto LABEL_14;
            }
          }
          v18 = *((_DWORD *)this + 5);
          v19 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v31, Children);
          DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v19, v32, v5, v18, 0);
          v13 = v29;
          v32 += *((_DWORD *)this + 5);
          v5 = 0;
          v14 = 1;
        }
        else
        {
          if ( v6 <= *(_DWORD *)(v8 + v7 + 12) )
            v6 = *(_DWORD *)(v8 + v7 + 12);
          v10 = *((_DWORD *)this + 5);
          v11 = v6 + v5;
          v12 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v31, Children);
          DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v12, v32, v11, v10, v24);
          v13 = v29;
          v5 = *(_DWORD *)(v29 + *((_DWORD *)this + 4) + 4) + v11;
          v14 = 0;
        }
        v30 = v14;
LABEL_14:
        v7 = *((_DWORD *)this + 4);
        ++v31;
        v6 = *(_DWORD *)(v13 + v7 + 20);
        v8 = v13 + 28;
        v29 = v8;
      }
      while ( v31 < LayoutChildCount );
    }
    DirectUI::Value::Release(v33);
  }
}

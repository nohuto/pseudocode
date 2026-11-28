/*
 * XREFs of ?DoLayout@ColumnBalancingLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x180110240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall ColumnBalancingLayout::DoLayout(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        int a3,
        int a4)
{
  int v4; // ebx
  __int64 Children; // rax
  int v8; // esi
  int v9; // r12d
  int v10; // r8d
  unsigned int v11; // r14d
  __int64 v12; // rcx
  int v13; // r13d
  __int64 v14; // r9
  __int64 v15; // rbp
  int v16; // r11d
  int v17; // r10d
  int v18; // r10d
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // edx
  int v22; // eax
  int v23; // ebx
  int v24; // esi
  struct DirectUI::Element *v25; // rax
  int v26; // ebx
  struct DirectUI::Element *v27; // rax
  int v28; // ebx
  struct DirectUI::Element *v29; // rax
  int v30; // ebx
  int v31; // esi
  struct DirectUI::Element *ChildFromLayoutIndex; // rax
  int v33; // [rsp+30h] [rbp-88h]
  int v34; // [rsp+30h] [rbp-88h]
  int v35; // [rsp+30h] [rbp-88h]
  int v36; // [rsp+30h] [rbp-88h]
  int v39; // [rsp+48h] [rbp-70h]
  unsigned int LayoutChildCount; // [rsp+4Ch] [rbp-6Ch]
  __int64 v41; // [rsp+50h] [rbp-68h]
  DirectUI::Value *v42; // [rsp+58h] [rbp-60h] BYREF

  v4 = a4;
  if ( *((_QWORD *)this + 4) && !DirectUI::Layout::IsCacheDirty(this) )
  {
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a2);
    Children = DirectUI::Element::GetChildren(a2, &v42);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v41 = Children;
    v11 = 0;
    v12 = Children;
    v13 = 1;
    if ( LayoutChildCount )
    {
      v14 = *((_QWORD *)this + 4);
      v15 = 0LL;
      do
      {
        v16 = *(_DWORD *)(v14 + v15 + 12);
        v17 = v16;
        v39 = *(_DWORD *)(v14 + v15 + 4);
        if ( v16 <= v10 )
          v17 = v10;
        v18 = *(_DWORD *)(v14 + v15 + 4) + *(_DWORD *)(v14 + v15 + 20) + v17;
        if ( v18 + v8 > v4 && !v13 )
        {
          v9 += *((_DWORD *)this + 10);
          v8 = 0;
          v10 = 0;
          v13 = 1;
        }
        if ( !*(_DWORD *)(v14 + v15 + 24) )
        {
          v30 = *((_DWORD *)this + 10);
          if ( v10 <= v16 )
            v10 = *(_DWORD *)(v14 + v15 + 12);
          v31 = v10 + v8;
          ChildFromLayoutIndex = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                                               this,
                                                               a2,
                                                               v11,
                                                               v12);
          v36 = v30;
          v4 = a4;
          DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, ChildFromLayoutIndex, v9, v31, v36, v39);
          v8 = *(_DWORD *)(*((_QWORD *)this + 4) + v15 + 4) + v31;
          v13 = 0;
          goto LABEL_26;
        }
        if ( v13 )
        {
          v28 = *((_DWORD *)this + 10);
          v29 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v12);
          v35 = v28;
          v4 = a4;
          DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v29, v9, v8, v35, 0);
        }
        else
        {
          v19 = v11 + 1;
          if ( (unsigned int)v19 <= LayoutChildCount )
          {
            v20 = 28 * v19;
            v21 = *(_DWORD *)(28 * v19 + v14 + 12);
            v22 = *(_DWORD *)(28 * v19 + v14 + 20);
            if ( *(_DWORD *)(v14 + v15 + 20) > v21 )
              v21 = *(_DWORD *)(v14 + v15 + 20);
            if ( v8 + v18 + v21 + *(_DWORD *)(v20 + v14 + 4) + v22 - *(_DWORD *)(v14 + v15 + 20) <= v4 )
            {
              v23 = *((_DWORD *)this + 10);
              if ( v10 <= v16 )
                v10 = *(_DWORD *)(v14 + v15 + 12);
              v24 = v10 + v8;
              v25 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v41);
              v33 = v23;
              v4 = a4;
              DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v25, v9, v24, v33, v39);
              v8 = *(_DWORD *)(*((_QWORD *)this + 4) + v15 + 4) + v24;
              goto LABEL_26;
            }
            v12 = v41;
          }
          v26 = *((_DWORD *)this + 10);
          v27 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v12);
          v34 = v26;
          v4 = a4;
          DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v27, v9, v8, v34, 0);
          v9 += *((_DWORD *)this + 10);
          v8 = 0;
          v13 = 1;
        }
LABEL_26:
        v14 = *((_QWORD *)this + 4);
        ++v11;
        v12 = v41;
        v10 = *(_DWORD *)(v14 + v15 + 20);
        v15 += 28LL;
      }
      while ( v11 < LayoutChildCount );
    }
    DirectUI::Value::Release(v42);
  }
}

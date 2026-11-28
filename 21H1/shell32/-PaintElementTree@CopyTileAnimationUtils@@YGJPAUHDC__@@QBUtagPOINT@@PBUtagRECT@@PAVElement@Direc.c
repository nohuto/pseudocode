/*
 * XREFs of ?PaintElementTree@CopyTileAnimationUtils@@YGJPAUHDC__@@QBUtagPOINT@@PBUtagRECT@@PAVElement@DirectUI@@3@Z @ 0x69C207D7
 * Callers:
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YGPAUHBITMAP__@@PAVElement@DirectUI@@@Z @ 0x69C20214 (-CreateBitmapFromElement@CopyTileAnimationUtils@@YGPAUHBITMAP__@@PAVElement@DirectUI@@@Z.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YGJPAUHDC__@@QBUtagPOINT@@PBUtagRECT@@PAVElement@DirectUI@@3@Z @ 0x69C207D7 (-PaintElementTree@CopyTileAnimationUtils@@YGJPAUHDC__@@QBUtagPOINT@@PBUtagRECT@@PAVElement@Direc.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YGJPAUHDC__@@QBUtagPOINT@@PBUtagRECT@@PAVElement@DirectUI@@3@Z @ 0x69C207D7 (-PaintElementTree@CopyTileAnimationUtils@@YGJPAUHDC__@@QBUtagPOINT@@PBUtagRECT@@PAVElement@Direc.c)
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@0PAUHDC__@@@Z @ 0x69C209C1 (-PaintHWNDHostElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@0PAUHDC__@@@Z.c)
 */

int __userpurge CopyTileAnimationUtils::PaintElementTree@<eax>(
        int *a1@<edx>,
        HDC a2@<ecx>,
        CopyTileAnimationUtils *this,
        HDC a4,
        struct tagPOINT *a5,
        const struct tagRECT *a6,
        struct DirectUI::Element *a7,
        struct DirectUI::Element *a8)
{
  int v8; // esi
  DirectUI::Value *Value; // eax
  DirectUI::Value *v10; // ebx
  const struct tagSIZE *Extent; // eax
  _DWORD *Children; // eax
  _DWORD *v13; // edi
  unsigned int v14; // eax
  unsigned int v15; // ebx
  _DWORD *v16; // esi
  DirectUI::Element *v17; // esi
  const struct tagPOINT *Location; // eax
  DirectUI::Value *v19; // ecx
  DirectUI::Value *v20; // ecx
  DirectUI::Value *v21; // ecx
  struct DirectUI::Element *v23; // [esp+0h] [ebp-6Ch]
  const struct tagRECT *v24; // [esp+0h] [ebp-6Ch]
  struct DirectUI::Element *v25; // [esp+4h] [ebp-68h]
  struct DirectUI::Element *v26; // [esp+4h] [ebp-68h]
  HDC v27; // [esp+8h] [ebp-64h]
  struct DirectUI::Element *v28; // [esp+8h] [ebp-64h]
  DirectUI::Value *v29; // [esp+10h] [ebp-5Ch]
  int v30; // [esp+14h] [ebp-58h]
  tagRECT rcDst; // [esp+28h] [ebp-44h] BYREF
  tagRECT rc; // [esp+38h] [ebp-34h] BYREF
  int v35; // [esp+48h] [ebp-24h]
  int v36; // [esp+4Ch] [ebp-20h]
  struct DirectUI::Value *v37; // [esp+50h] [ebp-1Ch] BYREF
  DirectUI::Value *v38; // [esp+54h] [ebp-18h] BYREF
  struct DirectUI::Value *v39; // [esp+58h] [ebp-14h] BYREF
  int v40; // [esp+68h] [ebp-4h]

  v8 = 0;
  if ( DirectUI::Element::GetLayoutPos((DirectUI::Element *)a5) != -3 )
  {
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)a5,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::VisibleProp,
              1,
              0);
    v10 = Value;
    v29 = Value;
    v40 = 0;
    if ( a5 == (struct tagPOINT *)a4
      || DirectUI::Value::GetType(Value) == -1
      || (unsigned __int8)DirectUI::Value::GetBool(v10) )
    {
      v37 = 0;
      LOBYTE(v40) = 1;
      Extent = DirectUI::Element::GetExtent((DirectUI::Element *)a5, &v37);
      SetRect(&rc, *a1, a1[1], *a1 + Extent->cx, a1[1] + Extent->cy);
      IntersectRect(&rcDst, &rc, (const RECT *)this);
      if ( !IsRectEmpty(&rc) && !IsRectEmpty(&rcDst) )
      {
        (*(void (__thiscall **)(struct tagPOINT *, HDC, tagRECT *, CopyTileAnimationUtils *, _DWORD, _DWORD))(a5->x + 56))(
          a5,
          a2,
          &rc,
          this,
          0,
          0);
        v8 = CopyTileAnimationUtils::PaintHWNDHostElement(a2, v23, v25, v27);
        if ( v8 >= 0 )
        {
          v38 = 0;
          LOBYTE(v40) = 2;
          Children = (_DWORD *)DirectUI::Element::GetChildren(&v38);
          v13 = Children;
          if ( Children )
          {
            v14 = *Children & 0xFFFFFFF;
            v15 = 0;
            v30 = *v13 & 0xFFFFFFF;
            do
            {
              if ( v15 >= v14 )
                break;
              v16 = v13 + 1;
              if ( (*v13 & 0x10000000) != 0 )
                v16 = (_DWORD *)*v16;
              v17 = (DirectUI::Element *)v16[v15];
              v39 = 0;
              LOBYTE(v40) = 3;
              Location = DirectUI::Element::GetLocation(v17, &v39);
              v35 = *a1 + Location->x;
              v36 = a1[1] + Location->y;
              v8 = CopyTileAnimationUtils::PaintElementTree(this, a4, (const struct tagPOINT *const)v17, v24, v26, v28);
              LOBYTE(v40) = 4;
              v19 = v39;
              if ( v39 )
              {
                v39 = 0;
                DirectUI::Value::Release(v19);
              }
              v14 = v30;
              ++v15;
            }
            while ( v8 >= 0 );
            v10 = v29;
          }
          LOBYTE(v40) = 5;
          v20 = v38;
          if ( v38 )
          {
            v38 = 0;
            DirectUI::Value::Release(v20);
          }
        }
      }
      LOBYTE(v40) = 6;
      v21 = v37;
      if ( v37 )
      {
        v37 = 0;
        DirectUI::Value::Release(v21);
      }
    }
    v40 = 7;
    if ( v10 )
      DirectUI::Value::Release(v10);
  }
  return v8;
}

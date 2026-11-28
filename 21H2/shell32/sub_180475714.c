/*
 * XREFs of sub_180475714 @ 0x180475714
 * Callers:
 *     sub_180474F80 @ 0x180474F80 (sub_180474F80.c)
 *     sub_180475714 @ 0x180475714 (sub_180475714.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180475714 @ 0x180475714 (sub_180475714.c)
 *     sub_1804759AC @ 0x1804759AC (sub_1804759AC.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180475714(__int64 a1, int *a2, RECT *a3, DirectUI::Element *a4, DirectUI::Element *a5)
{
  int v9; // r14d
  DirectUI::Value *Value; // rdi
  const struct tagSIZE *Extent; // rax
  unsigned int v12; // r15d
  _DWORD *Children; // rax
  _DWORD *v14; // rdi
  unsigned int v15; // esi
  _QWORD *v16; // rbx
  DirectUI::Element *v17; // rbx
  const struct tagPOINT *Location; // rax
  DirectUI::Value *v20; // [rsp+40h] [rbp-51h] BYREF
  int *v21; // [rsp+48h] [rbp-49h]
  RECT *lprcSrc2; // [rsp+50h] [rbp-41h]
  _DWORD v23[2]; // [rsp+58h] [rbp-39h] BYREF
  struct DirectUI::Value *v24; // [rsp+60h] [rbp-31h] BYREF
  DirectUI::Value *v25; // [rsp+68h] [rbp-29h] BYREF
  struct DirectUI::Value *v26; // [rsp+70h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+78h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp-9h] BYREF

  lprcSrc2 = a3;
  v21 = a2;
  v9 = 0;
  if ( DirectUI::Element::GetLayoutPos(a5) != -3 )
  {
    Value = DirectUI::Element::GetValue(
              a5,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::VisibleProp,
              1,
              0LL);
    v20 = 0LL;
    sub_18006A184(&v20);
    v20 = Value;
    if ( a5 == a4 || DirectUI::Value::GetType(Value) == -1 || DirectUI::Value::GetBool(Value) )
    {
      v26 = 0LL;
      Extent = DirectUI::Element::GetExtent(a5, &v26);
      SetRect(&rc, *a2, a2[1], *a2 + Extent->cx, a2[1] + Extent->cy);
      IntersectRect(&rcDst, &rc, a3);
      v12 = 0;
      if ( !IsRectEmpty(&rc) && !IsRectEmpty(&rcDst) )
      {
        (*(void (__fastcall **)(DirectUI::Element *, __int64, tagRECT *, RECT *, _QWORD, _QWORD))(*(_QWORD *)a5 + 112LL))(
          a5,
          a1,
          &rc,
          a3,
          0LL,
          0LL);
        v9 = sub_1804759AC(a5, a4, a1);
        if ( v9 >= 0 )
        {
          v25 = 0LL;
          Children = (_DWORD *)DirectUI::Element::GetChildren(a5, &v25);
          v14 = Children;
          if ( Children )
          {
            v15 = *Children & 0xFFFFFFF;
            do
            {
              if ( v12 >= v15 )
                break;
              v16 = v14 + 2;
              if ( (*v14 & 0x10000000) != 0 )
                v16 = (_QWORD *)*v16;
              v17 = (DirectUI::Element *)v16[v12];
              v24 = 0LL;
              Location = DirectUI::Element::GetLocation(v17, &v24);
              v23[0] = *v21 + Location->x;
              v23[1] = v21[1] + Location->y;
              v9 = sub_180475714(a1, (unsigned int)v23, (_DWORD)lprcSrc2, (_DWORD)a4, (__int64)v17);
              sub_18006A184(&v24);
              ++v12;
            }
            while ( v9 >= 0 );
          }
          sub_18006A184(&v25);
        }
      }
      sub_18006A184(&v26);
    }
    sub_18006A184(&v20);
  }
  return (unsigned int)v9;
}

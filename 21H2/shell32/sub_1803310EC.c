/*
 * XREFs of sub_1803310EC @ 0x1803310EC
 * Callers:
 *     sub_18033678C @ 0x18033678C (sub_18033678C.c)
 *     sub_180339FD4 @ 0x180339FD4 (sub_180339FD4.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18032CA34 @ 0x18032CA34 (sub_18032CA34.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803310EC(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  _DWORD *Children; // rax
  _DWORD *v5; // r14
  __int64 v6; // rbx
  _DWORD *v7; // rdi
  DirectUI::Element *v8; // rdi
  DirectUI::Value *v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 392;
  sub_18032CA34(a1 + 392);
  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v9);
  v5 = Children;
  if ( Children )
  {
    LODWORD(v6) = *Children & 0xFFFFFFF;
    if ( (_DWORD)v6 )
    {
      while ( 1 )
      {
        v7 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
        v6 = (unsigned int)(v6 - 1);
        v8 = *(DirectUI::Element **)&v7[2 * v6];
        if ( v8 )
        {
          if ( DirectUI::Element::GetLayoutPos(v8) != -3
            && DirectUI::Element::GetVisible(v8)
            && (DirectUI::Element::GetActive(v8) & 2) != 0 )
          {
            break;
          }
        }
        if ( !(_DWORD)v6 )
          goto LABEL_14;
      }
      sub_18032CA34(v3);
      *(_QWORD *)(v3 + 8) = v8;
      if ( (int)DirectUI::Element::AddListener(v8, (struct DirectUI::IElementListener *)v3) < 0 )
        *(_QWORD *)(v3 + 8) = 0LL;
    }
  }
LABEL_14:
  sub_18006A184(&v9);
}

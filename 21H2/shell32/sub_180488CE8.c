/*
 * XREFs of sub_180488CE8 @ 0x180488CE8
 * Callers:
 *     sub_180490900 @ 0x180490900 (sub_180490900.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804891C0 @ 0x1804891C0 (sub_1804891C0.c)
 *     sub_18048CEEC @ 0x18048CEEC (sub_18048CEEC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180488CE8(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  _DWORD *Children; // rdi
  _QWORD *v5; // rcx
  __int64 v6; // rax
  DirectUI::Value *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v7 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v7);
  if ( Children )
  {
    while ( v3 < (*Children & 0xFFFFFFFu) )
    {
      v5 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v5 = (_QWORD *)*v5;
      v6 = sub_1804891C0(v5[v3]);
      sub_18048CEEC(v6, *a2, a2[1]);
      ++v3;
    }
  }
  sub_18006A184(&v7);
}

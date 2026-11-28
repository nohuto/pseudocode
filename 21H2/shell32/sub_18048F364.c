/*
 * XREFs of sub_18048F364 @ 0x18048F364
 * Callers:
 *     sub_18049116C @ 0x18049116C (sub_18049116C.c)
 *     sub_1804913A0 @ 0x1804913A0 (sub_1804913A0.c)
 *     sub_1804914C0 @ 0x1804914C0 (sub_1804914C0.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18048F14C @ 0x18048F14C (sub_18048F14C.c)
 *     sub_18048F540 @ 0x18048F540 (sub_18048F540.c)
 *     sub_180492434 @ 0x180492434 (sub_180492434.c)
 *     sub_180492B48 @ 0x180492B48 (sub_180492B48.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18048F364(unsigned int *a1, unsigned int a2, char a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int *v11; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  if ( (unsigned __int8)sub_180492B48(a2, a1[103], a1[102]) )
    goto LABEL_5;
  v11 = a1;
  v12 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v12);
  v8 = sub_180492434(a1, a2);
  if ( v8 >= 0 )
    sub_18048F14C((__int64)a1);
  sub_1800D30DC((__int64)&v11);
  if ( v8 >= 0 )
  {
LABEL_5:
    v9 = sub_18048F540(a1, a2);
    if ( a3 )
      v10 = *(_QWORD *)(v9 + 208);
    else
      v10 = *(_QWORD *)(v9 + 216);
    *a4 = v10;
  }
}

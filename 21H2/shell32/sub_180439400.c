/*
 * XREFs of sub_180439400 @ 0x180439400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::Element *__fastcall sub_180439400(DirectUI::Element *lpMem, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)lpMem = &off_1805E9988;
  v4 = *((_QWORD *)lpMem + 27);
  *((_QWORD *)lpMem + 27) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}

/*
 * XREFs of sub_18006E560 @ 0x18006E560
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006E560(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  DirectUI::Element *v2; // rdi
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Element *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = (DirectUI::Element *)(a1 - 224);
  DirectUI::Element::RemoveAll((DirectUI::Element *)(a1 - 224));
  v4 = -2147467259;
  if ( a2 )
  {
    v4 = (**a2)(a2, &unk_18061D5F8, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **))(*(_QWORD *)v6 + 24LL))(v6, &v7);
      if ( v4 >= 0 )
        DirectUI::Element::Add(v2, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}

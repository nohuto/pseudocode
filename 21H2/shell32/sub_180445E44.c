/*
 * XREFs of sub_180445E44 @ 0x180445E44
 * Callers:
 *     sub_180445180 @ 0x180445180 (sub_180445180.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180445ED4 @ 0x180445ED4 (sub_180445ED4.c)
 */

struct DirectUI::Element *__fastcall sub_180445E44(DirectUI::Element *a1, __int64 a2)
{
  struct DirectUI::Element *result; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rdi
  unsigned int v7; // eax
  __int64 v8; // rcx

  result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 368LL))(a1);
  if ( (_DWORD)result != -1 )
  {
    v5 = StrToID(L"text");
    result = DirectUI::Element::FindDescendent(a1, v5);
    v6 = result;
    if ( result )
    {
      v7 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 368LL))(a1);
      return (struct DirectUI::Element *)sub_180445ED4(v8, v6, v7, a2);
    }
  }
  return result;
}

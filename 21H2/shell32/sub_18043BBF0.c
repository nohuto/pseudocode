/*
 * XREFs of sub_18043BBF0 @ 0x18043BBF0
 * Callers:
 *     sub_18043B160 @ 0x18043B160 (sub_18043B160.c)
 *     sub_18043B840 @ 0x18043B840 (sub_18043B840.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18043BBF0(__int64 a1, DirectUI::Value *a2)
{
  int result; // eax
  const wchar_t *String; // rdx

  result = DirectUI::Value::GetType(a2);
  if ( result == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    if ( !String )
      String = L"GenericPreviewPaneControl";
    return (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)(a1 + 376) + 40LL))(
             *(_QWORD *)(a1 + 376),
             String,
             0LL);
  }
  return result;
}

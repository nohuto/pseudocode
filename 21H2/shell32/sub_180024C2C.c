/*
 * XREFs of sub_180024C2C @ 0x180024C2C
 * Callers:
 *     sub_180024A24 @ 0x180024A24 (sub_180024A24.c)
 *     sub_180024B40 @ 0x180024B40 (sub_180024B40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180024C2C(__int64 a1, DirectUI::Value *a2)
{
  const wchar_t *String; // rdx

  if ( *(_QWORD *)(a1 + 224) && DirectUI::Value::GetType(a2) == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    if ( !String )
      String = L"GenericPreviewPaneControl";
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)(a1 + 224) + 40LL))(
      *(_QWORD *)(a1 + 224),
      String,
      0LL);
  }
}

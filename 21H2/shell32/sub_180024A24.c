/*
 * XREFs of sub_180024A24 @ 0x180024A24
 * Callers:
 *     sub_180024650 @ 0x180024650 (sub_180024650.c)
 * Callees:
 *     sub_180024C2C @ 0x180024C2C (sub_180024C2C.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180024A24(_QWORD *a1, __int64 a2, const IID *a3)
{
  _QWORD *v3; // rbx
  HRESULT Instance; // edi
  DirectUI::Value *Value; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 + 28;
  Instance = CoCreateInstance(a3, 0LL, 3u, &stru_18061D160, (LPVOID *)a1 + 28);
  if ( Instance >= 0 )
  {
    if ( (int)sub_18007A610(a1, &v9) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 168LL))(*v3, v9);
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v3 + 24LL))(*v3, a2, 0LL);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 88LL))(*v3, a1[26]), Instance < 0) )
    {
      sub_180034C40(v3);
    }
    else
    {
      Value = DirectUI::Element::GetValue(
                (DirectUI::Element *)a1,
                (const struct DirectUI::PropertyInfo *)&off_1805BA490,
                2,
                0LL);
      sub_180024C2C(a1, Value);
      DirectUI::Value::Release(Value);
    }
  }
  return (unsigned int)Instance;
}

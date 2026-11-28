/*
 * XREFs of wistd::__function::__func__lambda_dd88a9ab3bbbf7d273e106f2ea437e73__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18019B6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall wistd::__function::__func__lambda_dd88a9ab3bbbf7d273e106f2ea437e73__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 8);
  result = *(_BYTE *)(v1 + 168);
  *(_BYTE *)(v1 + 168) = 1;
  return result;
}

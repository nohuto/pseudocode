/*
 * XREFs of ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x180084AB0
 * Callers:
 *     SetExtensionProperty @ 0x180084540 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x180084720 (AddExtensionProgId.c)
 * Callees:
 *     RegSetValueExW @ 0x18002CCC0 (RegSetValueExW.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18003635C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

LSTATUS __fastcall Common::RegistryKey::SetStringValue(HKEY *this, const unsigned __int16 *a2, const BYTE *a3)
{
  int v3; // eax
  const BYTE *lpData; // r11
  LSTATUS result; // eax
  int v8; // eax
  int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  lpData = a3;
  v11 = 0LL;
  if ( a3 )
  {
    v8 = StringCchLengthW((const unsigned __int16 *)a3, 0x7FFFFFFFLL, &v11);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B5,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    v3 = v11 + 1;
  }
  result = RegSetValueExW(*this, a2, 0, 1u, lpData, 2 * v3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

/*
 * XREFs of sub_18001F224 @ 0x18001F224
 * Callers:
 *     sub_18008306C @ 0x18008306C (sub_18008306C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18001F224(LPCWSTR lpValue)
{
  LSTATUS ValueW; // eax
  int v2; // ecx

  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BrokerExtensions",
             lpValue,
             0xFFFFu,
             0LL,
             0LL,
             0LL);
  v2 = -2147024896;
  if ( ValueW <= 0 )
    v2 = ValueW;
  return v2 >= 0;
}

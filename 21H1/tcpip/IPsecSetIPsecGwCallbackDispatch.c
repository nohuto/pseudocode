/*
 * XREFs of IPsecSetIPsecGwCallbackDispatch @ 0x1C0180C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecSetIPsecGwCallbackDispatch(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  gIPsecGwCallbackDispatch = *a1;
  return result;
}

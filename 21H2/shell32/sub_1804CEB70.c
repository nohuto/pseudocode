/*
 * XREFs of sub_1804CEB70 @ 0x1804CEB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038AB38 @ 0x18038AB38 (sub_18038AB38.c)
 *     sub_1803B4C9C @ 0x1803B4C9C (sub_1803B4C9C.c)
 */

char __fastcall sub_1804CEB70(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  char v4; // bl
  LPCWSTR pszStr2; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)sub_1803B4C9C((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a2, (LPVOID *)&pszStr2) >= 0 )
  {
    if ( !StrCmpICW(*(LPCWSTR *)(a1 + 48), pszStr2) )
      v4 = sub_18038AB38(a1 + 56, a2);
    CoTaskMemFree((LPVOID)pszStr2);
  }
  return v4;
}

/*
 * XREFs of sub_1804375C4 @ 0x1804375C4
 * Callers:
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 */

__int64 __fastcall sub_1804375C4(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v1 = sub_18003242C(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
         L"AllItemsIconView",
         0,
         &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return (_DWORD)v4 != 0;
  return v2;
}

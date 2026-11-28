/*
 * XREFs of sub_180502B64 @ 0x180502B64
 * Callers:
 *     sub_1804F8138 @ 0x1804F8138 (sub_1804F8138.c)
 *     sub_180501468 @ 0x180501468 (sub_180501468.c)
 *     sub_180502D10 @ 0x180502D10 (sub_180502D10.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 */

__int64 __fastcall sub_180502B64(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    *(_DWORD *)(result + 324) = a2;
    return sub_18008567C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", a2);
  }
  return result;
}

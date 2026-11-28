/*
 * XREFs of sub_1805237A0 @ 0x1805237A0
 * Callers:
 *     sub_180523BA4 @ 0x180523BA4 (sub_180523BA4.c)
 *     sub_180523C58 @ 0x180523C58 (sub_180523C58.c)
 *     sub_180523D20 @ 0x180523D20 (sub_180523D20.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 */

HRESULT __fastcall sub_1805237A0(__int64 a1, __int64 a2, IUnknown *a3, int a4, int a5)
{
  HRESULT result; // eax

  result = SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 32));
  if ( result >= 0 )
  {
    *(_DWORD *)(a1 + 20) = a5;
    *(_QWORD *)(a1 + 8) = a2;
    *(_DWORD *)(a1 + 16) = a4;
  }
  return result;
}

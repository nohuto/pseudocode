/*
 * XREFs of sub_1800CFF04 @ 0x1800CFF04
 * Callers:
 *     sub_1800BDDD0 @ 0x1800BDDD0 (sub_1800BDDD0.c)
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 *     sub_1800D6B00 @ 0x1800D6B00 (sub_1800D6B00.c)
 *     sub_180110390 @ 0x180110390 (sub_180110390.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800CFF04(__int64 a1)
{
  HRESULT result; // eax

  if ( *(_DWORD *)(a1 + 1256) )
  {
    *(_DWORD *)(a1 + 1256) = 0;
    return sub_1800BE038((IUnknown *)a1, (__int64)L"CountDone", 0, 1u);
  }
  return result;
}

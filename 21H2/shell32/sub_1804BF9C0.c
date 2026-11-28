/*
 * XREFs of sub_1804BF9C0 @ 0x1804BF9C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804C1CE0 @ 0x1804C1CE0 (sub_1804C1CE0.c)
 *     sub_1804C2274 @ 0x1804C2274 (sub_1804C2274.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804BF9C0(__int64 a1)
{
  unsigned int v2; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  pvar.vt = 0;
  sub_1804C1CE0(*(_QWORD *)(a1 + 208), &unk_180626928, &pvar);
  if ( pvar.vt == 31 && pvar.hVal.QuadPart )
    PathGetArgsW(pvar.bstrVal);
  v2 = sub_1804C2274(*(IUnknown **)(a1 - 24), *(_BYTE *)(a1 + 192));
  PropVariantClear(&pvar);
  return v2;
}

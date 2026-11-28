/*
 * XREFs of sub_180081C04 @ 0x180081C04
 * Callers:
 *     sub_180081B74 @ 0x180081B74 (sub_180081B74.c)
 *     sub_1803490E0 @ 0x1803490E0 (sub_1803490E0.c)
 *     sub_180465240 @ 0x180465240 (sub_180465240.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     sub_180081D50 @ 0x180081D50 (sub_180081D50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180081C04(_QWORD *a1, __int128 *a2, __int64 a3, _BYTE *a4)
{
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0;
  pvar.vt = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  v5 = sub_18002667C(a1, (__int64)&v7, &pvar);
  if ( v5 >= 0 )
    v5 = sub_180081D50(&pvar, a4);
  PropVariantClear(&pvar);
  if ( v5 == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)v5;
}

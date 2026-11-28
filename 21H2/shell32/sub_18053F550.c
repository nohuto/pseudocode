/*
 * XREFs of sub_18053F550 @ 0x18053F550
 * Callers:
 *     sub_18053FB90 @ 0x18053FB90 (sub_18053FB90.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 */

__int64 __fastcall sub_18053F550(_QWORD *a1, __int128 *a2, FILETIME *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-28h] BYREF

  v6 = *a2;
  propvar.vt = 0;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_18002667C(a1, (__int64)&v6, &propvar);
  if ( v4 >= 0 )
    v4 = PropVariantToFileTime(&propvar, 0, a3);
  PropVariantClear(&propvar);
  return (unsigned int)v4;
}

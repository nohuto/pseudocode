/*
 * XREFs of sub_180315AA0 @ 0x180315AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     sub_18031337C @ 0x18031337C (sub_18031337C.c)
 */

__int64 __fastcall sub_180315AA0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  __int64 v2; // rbx
  int v5; // ebx

  *(_DWORD *)(a1 + 96) = 0;
  v2 = a1 + 328;
  PropVariantClear((PROPVARIANT *)(a1 + 328));
  v5 = sub_180026198(a2, v2);
  if ( v5 >= 0 )
    sub_18031337C(a1, *(HWND *)(a1 + 120));
  return (unsigned int)v5;
}

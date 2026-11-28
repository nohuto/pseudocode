/*
 * XREFs of sub_180311BF0 @ 0x180311BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180311BF0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  v3 = sub_180026198(a2, (__int64)&propvarIn);
  if ( v3 >= 0 )
  {
    *(_DWORD *)(a1 + 12) = PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v3;
}

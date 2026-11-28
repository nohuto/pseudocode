/*
 * XREFs of sub_180261188 @ 0x180261188
 * Callers:
 *     sub_1802643E0 @ 0x1802643E0 (sub_1802643E0.c)
 * Callees:
 *     sub_1800199A0 @ 0x1800199A0 (sub_1800199A0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180261188(__int64 a1, const PROPVARIANT *a2)
{
  __int64 *v3; // rdi
  BOOL v4; // edx
  int v5; // ebx
  int *v6; // rcx
  int v7; // eax
  const PROPVARIANT *v8; // rax
  int v9; // eax
  int v10; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-28h] BYREF

  v3 = (__int64 *)(a1 + 120);
  v4 = 0;
  v5 = 0;
  do
  {
    v6 = (int *)*v3;
    if ( *v3 )
      v7 = *v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    v8 = (const PROPVARIANT *)sub_180040E20((__int64)v6, v5);
    v9 = PropVariantCompareEx(a2, v8, PVCU_DEFAULT, 0);
    v4 = v9 == 0;
    ++v5;
  }
  while ( v9 );
  v10 = 0;
  if ( !v4 )
  {
    v10 = -2147024882;
    if ( *v3 || sub_1800199A0(v3) )
    {
      memset(&pvarDest, 0, sizeof(pvarDest));
      v10 = PropVariantCopy(&pvarDest, a2);
      if ( v10 >= 0 )
      {
        v10 = sub_1800616FC(v3, &pvarDest);
        if ( v10 >= 0 )
          memset(&pvarDest, 0, sizeof(pvarDest));
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)v10;
}

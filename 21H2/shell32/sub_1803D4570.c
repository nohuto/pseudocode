/*
 * XREFs of sub_1803D4570 @ 0x1803D4570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180316A58 @ 0x180316A58 (sub_180316A58.c)
 *     sub_1803D4BEC @ 0x1803D4BEC (sub_1803D4BEC.c)
 */

__int64 __fastcall sub_1803D4570(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  unsigned __int16 v7; // bx
  int v9; // edi
  PROPVARIANT propvar2; // [rsp+20h] [rbp-78h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-60h] BYREF

  HIBYTE(v7) = 0;
  v9 = 0;
  memset(&propvar1, 0, sizeof(propvar1));
  if ( (int)sub_1803D4BEC(a3, &unk_180626088, &propvar1) < 0 )
    return sub_180316A58(a1 & -(__int64)(a1 != 40), a2, a3, a4);
  memset(&propvar2, 0, sizeof(propvar2));
  if ( (int)sub_1803D4BEC(a4, &unk_180626088, &propvar2) >= 0 )
  {
    v9 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  if ( !v9 )
    return sub_180316A58(a1 & -(__int64)(a1 != 40), a2, a3, a4);
  if ( v9 >= 0 )
    LOBYTE(v7) = v9 > 0;
  else
    return (unsigned __int16)-1;
  return v7;
}

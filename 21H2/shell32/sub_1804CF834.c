/*
 * XREFs of sub_1804CF834 @ 0x1804CF834
 * Callers:
 *     sub_1804C3010 @ 0x1804C3010 (sub_1804C3010.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180253A3C @ 0x180253A3C (sub_180253A3C.c)
 *     sub_1804D071C @ 0x1804D071C (sub_1804D071C.c)
 */

__int64 __fastcall sub_1804CF834(__int64 a1, IUnknown *a2, unsigned int a3)
{
  HRESULT v5; // ebx
  LPSTREAM ppStm; // [rsp+20h] [rbp-28h] BYREF

  v5 = CoMarshalInterThreadInterfaceInStream(&stru_180625950, a2, &ppStm);
  if ( v5 >= 0 )
  {
    v5 = sub_1804D071C(a1, 1026LL, ppStm, a3);
    if ( v5 < 0 )
      sub_180253A3C(&ppStm);
  }
  return (unsigned int)v5;
}

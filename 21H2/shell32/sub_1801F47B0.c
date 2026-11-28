/*
 * XREFs of sub_1801F47B0 @ 0x1801F47B0
 * Callers:
 *     sub_1801F2B40 @ 0x1801F2B40 (sub_1801F2B40.c)
 *     sub_1801FC12C @ 0x1801FC12C (sub_1801FC12C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801F47B0(__int64 a1)
{
  unsigned int v1; // ebx
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  v1 = -2147467259;
  if ( PSPropertyBag_ReadDWORD(*(IPropertyBag **)(a1 + 688), L"HR", &value) >= 0 )
    return value;
  return v1;
}

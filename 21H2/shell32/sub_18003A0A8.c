/*
 * XREFs of sub_18003A0A8 @ 0x18003A0A8
 * Callers:
 *     sub_18003A058 @ 0x18003A058 (sub_18003A058.c)
 * Callees:
 *     sub_18003A2B8 @ 0x18003A2B8 (sub_18003A2B8.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18003A0A8(_QWORD *a1, IStream *a2)
{
  _DWORD *v2; // rax
  HRESULT result; // eax
  unsigned int i; // ebx
  _QWORD *v7; // rbp
  int pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_DWORD *)*a1;
  if ( *a1 )
    LODWORD(v2) = *v2;
  pv = (int)v2;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && (int)i < pv; ++i )
  {
    v7 = (_QWORD *)sub_180040E20(*a1, i);
    result = sub_18003A2B8(a2, v7[2]);
    if ( result >= 0 )
      result = IStream_Write(a2, v7, 0xCu);
  }
  return result;
}

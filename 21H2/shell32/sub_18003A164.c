/*
 * XREFs of sub_18003A164 @ 0x18003A164
 * Callers:
 *     sub_18003A058 @ 0x18003A058 (sub_18003A058.c)
 * Callees:
 *     sub_18003A204 @ 0x18003A204 (sub_18003A204.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18003A164(_QWORD *a1, IStream *a2)
{
  _DWORD *v2; // rax
  HRESULT result; // eax
  unsigned int i; // ebx
  void *v7; // rax
  int pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_DWORD *)*a1;
  if ( *a1 )
    LODWORD(v2) = *v2;
  pv = (int)v2;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && (int)i < pv; ++i )
  {
    v7 = (void *)sub_180040E20(*a1, i);
    result = sub_18003A204(v7, a2);
  }
  return result;
}

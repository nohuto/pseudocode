/*
 * XREFs of sub_18044CF14 @ 0x18044CF14
 * Callers:
 *     sub_18044E1F0 @ 0x18044E1F0 (sub_18044E1F0.c)
 * Callees:
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 */

_QWORD *__fastcall sub_18044CF14(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  _DWORD *v4; // rax
  _DWORD *v5; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    sub_1801DDB74((int)retaddr, 4953, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v3 = a2;
  v4 = CoTaskMemAlloc(4 * a2);
  *a1 = v4;
  if ( v4 )
  {
    v5 = &v4[v3];
    while ( v4 != v5 )
      *v4++ = 0;
  }
  return a1;
}

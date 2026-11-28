/*
 * XREFs of sub_1804830E8 @ 0x1804830E8
 * Callers:
 *     sub_180481D90 @ 0x180481D90 (sub_180481D90.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180298E5C @ 0x180298E5C (sub_180298E5C.c)
 *     sub_1804832F0 @ 0x1804832F0 (sub_1804832F0.c)
 *     sub_18057C960 @ 0x18057C960 (sub_18057C960.c)
 */

__int64 __fastcall sub_1804830E8(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // eax
  unsigned int v6; // eax
  void *v7; // rdi
  __int64 v8; // rcx
  void *v9; // rax
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  result = *(_QWORD *)(a1 + 136);
  if ( result )
    result = *(unsigned int *)result;
  if ( (_DWORD)result )
  {
    result = sub_180298E5C(*(_DWORD *)(a1 + 124), *(_DWORD *)(a1 + 120));
    if ( (_DWORD)result )
    {
      v5 = *(_DWORD *)(a1 + 120);
      if ( v5 < 0x3E8 )
      {
        v6 = v5 + 100;
        if ( v6 > 0x3E8 )
          v6 = 1000;
        *(_DWORD *)(a1 + 120) = v6;
      }
      if ( *(_QWORD *)(a1 + 80) )
        v7 = (void *)sub_18057C960();
      else
        v7 = 0LL;
      v8 = *(_QWORD *)(a1 + 88);
      v10 = v7;
      if ( v8 )
        v9 = (void *)sub_18057C960();
      else
        v9 = 0LL;
      v11 = v9;
      if ( v7 )
      {
        if ( v9 )
        {
          sub_1804832F0(a1, a2, &v10, &v11);
          *(_DWORD *)(a1 + 124) = GetTickCount();
        }
      }
      sub_18002BDEC(&v10);
      return sub_18002BDEC(&v11);
    }
  }
  return result;
}

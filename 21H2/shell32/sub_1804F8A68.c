/*
 * XREFs of sub_1804F8A68 @ 0x1804F8A68
 * Callers:
 *     sub_1804F6D70 @ 0x1804F6D70 (sub_1804F6D70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180501FD0 @ 0x180501FD0 (sub_180501FD0.c)
 *     sub_180502090 @ 0x180502090 (sub_180502090.c)
 */

HRESULT __fastcall sub_1804F8A68(__int64 a1, IStream *a2)
{
  unsigned int **v2; // rax
  __int64 v3; // r14
  unsigned int v4; // ebx
  unsigned int *v6; // rax
  HRESULT result; // eax
  unsigned int i; // edi
  unsigned int j; // edi
  __int128 v10; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v12; // [rsp+34h] [rbp-CCh]
  __int16 v13; // [rsp+36h] [rbp-CAh]
  _BYTE v14[256]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = *(unsigned int ***)(a1 + 64);
  v3 = a1 + 48;
  v4 = 0;
  if ( v2 )
  {
    v6 = *v2;
    if ( v6 )
      v4 = *v6;
  }
  pv = v4;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < v4; ++i )
  {
    if ( (int)sub_180502090(v3, i, &v10) < 0 )
      v10 = 0LL;
    LOWORD(pv) = v10;
    HIWORD(pv) = WORD2(v10);
    v12 = WORD4(v10);
    v13 = WORD6(v10);
    result = IStream_Write(a2, &pv, 8u);
  }
  for ( j = 0; result >= 0 && j < v4; ++j )
  {
    result = sub_180501FD0(v3, j, v14);
    if ( result >= 0 )
      result = IStream_Write(a2, v14, 0x100u);
  }
  return result;
}

/*
 * XREFs of sub_180276AC0 @ 0x180276AC0
 * Callers:
 *     sub_18027550C @ 0x18027550C (sub_18027550C.c)
 *     sub_180276B5C @ 0x180276B5C (sub_180276B5C.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 */

__int64 __fastcall sub_180276AC0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // edi
  int v9; // ebx
  int v10; // edx
  int v11; // edx
  int v12; // [rsp+58h] [rbp+20h] BYREF

  result = sub_18005AE28();
  if ( (_DWORD)result )
  {
    v7 = *(_QWORD *)(a1 + 40);
    v8 = a2[2] - *a2;
    v9 = a3[2] - *a3;
    v12 = 6;
    sub_180079C90(v7, &v12, 0LL);
    v10 = v12 + *a2;
    *a3 = v10;
    v12 = 2;
    a3[2] = v10 + v9;
    sub_180079C90(*(_QWORD *)(a1 + 40), &v12, 0LL);
    v11 = v12 + a3[2];
    *a2 = v11;
    result = (unsigned int)(v11 + v8);
    a2[2] = result;
  }
  return result;
}

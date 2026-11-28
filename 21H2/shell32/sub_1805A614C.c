/*
 * XREFs of sub_1805A614C @ 0x1805A614C
 * Callers:
 *     sub_1805A6270 @ 0x1805A6270 (sub_1805A6270.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_1800C5E08 @ 0x1800C5E08 (sub_1800C5E08.c)
 *     sub_18044F390 @ 0x18044F390 (sub_18044F390.c)
 *     sub_1805A567C @ 0x1805A567C (sub_1805A567C.c)
 */

int __fastcall sub_1805A614C(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, unsigned __int8 a7)
{
  __int64 *v11; // rax
  _DWORD *v12; // rbx
  unsigned __int8 v13; // al
  __int64 v14; // r8
  __int64 v15; // r9
  int v17; // [rsp+68h] [rbp-21h] BYREF
  int v18; // [rsp+6Ch] [rbp-1Dh] BYREF
  __int64 v19; // [rsp+70h] [rbp-19h] BYREF
  __int64 v20; // [rsp+78h] [rbp-11h] BYREF
  int v21; // [rsp+80h] [rbp-9h]
  __int64 v22; // [rsp+88h] [rbp-1h] BYREF
  int v23; // [rsp+90h] [rbp+7h]
  __int64 v24; // [rsp+98h] [rbp+Fh] BYREF
  int v25; // [rsp+A0h] [rbp+17h]
  __int64 v26; // [rsp+A8h] [rbp+1Fh] BYREF
  int v27; // [rsp+B0h] [rbp+27h]
  __int64 v28; // [rsp+D8h] [rbp+4Fh] BYREF

  v11 = sub_180078634(a1, (void (*)(void))sub_180205510);
  v12 = (_DWORD *)v11[1];
  if ( *v12 > 5u )
  {
    sub_1800C5E08(dword_1807072D0, 1u);
    LODWORD(v28) = 1;
    v13 = sub_18044F390();
    v14 = *(_QWORD *)(a1 + 48);
    v17 = v13;
    v18 = a7;
    v20 = a6;
    v22 = a5;
    v21 = 12;
    v25 = 12;
    v23 = 8;
    v24 = a4;
    v26 = a3;
    v27 = 8;
    LODWORD(v19) = a2;
    LODWORD(v11) = sub_1805A567C(
                     (__int64)v12,
                     byte_180647B7D,
                     (const GUID *)(v14 + 8),
                     v15,
                     (__int64)&v19,
                     &v26,
                     &v24,
                     &v22,
                     &v20,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v28);
  }
  return (int)v11;
}

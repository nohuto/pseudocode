/*
 * XREFs of ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x1800068E0
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x1800104A0 (GetCurrentPackageInfo3.c)
 * Callees:
 *     _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180006988 (_lambda_50c28b8ca753cd065d7ec9513d8c1a80_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPackageAliases(int a1, unsigned int *a2, void *a3, unsigned int *a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  bool v8; // cf
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-2Ch] BYREF
  _QWORD v13[5]; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v15; // [rsp+70h] [rbp+20h] BYREF
  void *v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = a3;
  v15 = a1;
  v11 = 0;
  v12 = 0;
  v13[0] = &v16;
  v13[1] = &v12;
  v13[2] = &v15;
  v13[3] = &v11;
  v7 = lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator()(v13, 0LL);
  if ( v7 < 0 )
  {
    v10 = 247LL;
  }
  else
  {
    v8 = *a2 < v11;
    *a2 = v11;
    if ( a4 )
      *a4 = v12;
    if ( v8 )
      return 2147942522LL;
    LOBYTE(v6) = 1;
    v7 = lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator()(v13, v6);
    if ( v7 >= 0 )
      return 0LL;
    v10 = 257LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v7,
    v11);
  return (unsigned int)v7;
}

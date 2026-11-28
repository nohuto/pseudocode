/*
 * XREFs of _lambda_392a480735cd99f452e066d4b4ab409d_::operator() @ 0x18012B9B0
 * Callers:
 *     wistd::__function::__func__lambda_392a480735cd99f452e066d4b4ab409d__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x18012BAD0 (wistd--__function--__func__lambda_392a480735cd99f452e066d4b4ab409d__long___cdecl(un_ea_18012BAD0.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800FCD34 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall lambda_392a480735cd99f452e066d4b4ab409d_::operator()(
        const unsigned __int16 ***a1,
        char *a2,
        size_t a3)
{
  int v6; // ebx
  size_t *v7; // r11
  __int64 v8; // rdx
  const unsigned __int16 **v10; // rax
  unsigned __int64 v11; // r8
  size_t v12; // rcx
  unsigned __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = StringCchLengthW(**a1, 0x7FFFFFFFuLL, v13);
  if ( v6 < 0 )
  {
    v8 = 18LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\internal\\base\\inc\\LongPathHelpers.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v10 = a1[1];
  v11 = 0LL;
  v15 = 0LL;
  if ( *v10 )
  {
    v6 = StringCchLengthW(*v10, 0x7FFFFFFFuLL, &v15);
    if ( v6 < 0 )
    {
      v8 = 23LL;
      goto LABEL_3;
    }
    v11 = v15;
  }
  v12 = v11 + v13[0] + 10;
  *v7 = v12;
  if ( a3 >= v12 )
  {
    v6 = StringCchCopyW(a2, a3, (char *)**a1);
    if ( v6 < 0 )
    {
      v8 = 34LL;
      goto LABEL_3;
    }
    v6 = PathCchAppendEx((PWSTR)a2, a3, *a1[1], 1u);
    if ( v6 < 0 )
    {
      v8 = 35LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}

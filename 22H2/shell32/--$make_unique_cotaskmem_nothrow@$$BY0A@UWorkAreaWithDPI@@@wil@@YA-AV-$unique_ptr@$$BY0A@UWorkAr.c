/*
 * XREFs of ??$make_unique_cotaskmem_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YA?AV?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x18009093C
 * Callers:
 *     _lambda_9c2d894ba53407378f4015a4ccaf1d46_::operator() @ 0x180090710 (_lambda_9c2d894ba53407378f4015a4ccaf1d46_--operator().c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DB70C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char **__fastcall wil::make_unique_cotaskmem_nothrow<WorkAreaWithDPI [0]>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdi
  char *v6; // rax
  char *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1359,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
    JUMPOUT(0x18018B988LL);
  }
  v5 = 24 * a2;
  v6 = (char *)CoTaskMemAlloc(24 * a2);
  *a1 = v6;
  if ( v6 )
  {
    v7 = &v6[v5];
    while ( v6 != v7 )
    {
      *(_OWORD *)v6 = 0LL;
      *((_QWORD *)v6 + 2) = 0LL;
      v6 += 24;
    }
  }
  return a1;
}

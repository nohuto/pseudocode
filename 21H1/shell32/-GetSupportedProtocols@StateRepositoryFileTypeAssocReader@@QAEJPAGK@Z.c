/*
 * XREFs of ?GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QAEJPAGK@Z @ 0x69A71D57
 * Callers:
 *     _lambda_06022e4bed5963fd5162c8d269eb3845_::operator() @ 0x699887DE (_lambda_06022e4bed5963fd5162c8d269eb3845_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z @ 0x69A721C9 (-QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z.c)
 */

void *__thiscall StateRepositoryFileTypeAssocReader::GetSupportedProtocols(
        StateRepositoryFileTypeAssocReader *this,
        unsigned __int16 *a2,
        signed int a3)
{
  unsigned __int16 *v3; // esi
  int v4; // ebx
  void *v5; // eax
  void *v6; // edi
  signed int v8; // ebx
  unsigned __int16 v9; // ax
  unsigned int v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+4h] [ebp-10h]
  int v12; // [esp+8h] [ebp-Ch]
  bool v13; // [esp+Fh] [ebp-5h] BYREF

  v3 = a2;
  v4 = 0;
  v13 = 0;
  v5 = (void *)StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURL(this, &v13);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v5,
      v10,
      v11,
      v12);
    return v6;
  }
  if ( !v13 )
    return 0;
  if ( a3 <= 0 )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( !a3 )
      goto LABEL_16;
  }
  else
  {
    v8 = a3;
    if ( !a3 )
      goto LABEL_12;
    do
    {
      if ( !(2147483646 - a3 + v8) )
        break;
      v9 = *(unsigned __int16 *)((char *)v3 + (char *)L"http:https:file:" - (char *)a2);
      if ( !v9 )
        break;
      *v3++ = v9;
      --v8;
    }
    while ( v8 );
    if ( !v8 )
LABEL_12:
      --v3;
    v4 = v8 != 0 ? 0 : -2147024774;
  }
  *v3 = 0;
LABEL_16:
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (void *)v4,
      v10,
      v11,
      v12);
    return (void *)v4;
  }
  return 0;
}

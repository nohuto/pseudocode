/*
 * XREFs of ?_AppendTipText@@YGXPAGHPBG_N@Z @ 0x69A85D0B
 * Callers:
 *     _lambda_35f5d40d4b3f235ac2d480ea444c629c_::operator() @ 0x6998FB41 (_lambda_35f5d40d4b3f235ac2d480ea444c629c_--operator().c)
 *     ?GetInfoTip@CInfoTip@@UAGJKPAPAG@Z @ 0x69A858B0 (-GetInfoTip@CInfoTip@@UAGJKPAPAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge _AppendTipText(va_list a1@<ecx>, unsigned __int16 *a2, char a3, const unsigned __int16 *a4, bool a5)
{
  WCHAR *v6; // ecx
  int v7; // edx
  WCHAR v8; // ax
  WCHAR *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-120h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-11Ch]
  unsigned __int16 v12[128]; // [esp+8h] [ebp-118h] BYREF
  WCHAR Buffer[10]; // [esp+108h] [ebp-18h] BYREF

  if ( a3 )
  {
    LoadStringW(g_hinst, 0x1076u, Buffer, 10);
  }
  else
  {
    v6 = Buffer;
    v7 = 10;
    do
    {
      if ( v7 == -2147483636 )
        break;
      v8 = *(WCHAR *)((char *)v6 + (char *)L"\n" - (char *)Buffer);
      if ( !v8 )
        break;
      *v6++ = v8;
      --v7;
    }
    while ( v7 );
    if ( !v7 )
      --v6;
    *v6 = 0;
  }
  v9 = Buffer;
  if ( !*(_WORD *)a1 )
    v9 = (WCHAR *)&pszSubIdList;
  StringCchPrintfW(a1, v12, 128, L"%s%s", v9, a2);
  StringCchCatW(1024, a1, v12, v10, v11);
}

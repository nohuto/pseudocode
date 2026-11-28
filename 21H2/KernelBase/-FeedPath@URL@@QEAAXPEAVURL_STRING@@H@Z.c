/*
 * XREFs of ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18001EC48
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18002034C (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18001EA10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180020204 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800227D8 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x180081DF8 (-Contract@URL_STRING@@QEAAXH@Z.c)
 */

void __fastcall URL::FeedPath(const unsigned __int16 **this, struct URL_STRING *a2)
{
  const unsigned __int16 *Char; // rax
  URL *v5; // rcx
  const unsigned __int16 *v6; // r11
  int v7; // r8d
  int v8; // r9d
  const unsigned __int16 *v9; // r10
  int v10; // r8d
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rax
  int v13; // eax
  const unsigned __int16 *v14; // rax
  int v15; // [rsp+60h] [rbp+18h] BYREF

  Char = URL::NextChar((URL *)this, this[1]);
  v6 = Char;
  if ( v7 )
    *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    this[1] = URL::FeedUntil(v5, Char, a2, 0, 0, 0, 0);
    goto LABEL_11;
  }
  v8 = 1;
  v15 = 1;
  do
  {
    v9 = v6;
    if ( !*((_DWORD *)this + 7) )
    {
LABEL_8:
      v12 = URL::CopySegment((URL *)this, v9, a2, &v15);
      v8 = v15;
      v6 = v12;
      continue;
    }
    v10 = 0;
    v11 = v6;
    if ( *v6 == 46 )
    {
      v14 = URL::NextChar(v5, v6 + 1);
      v11 = v14;
      v10 = 1;
      v5 = (URL *)*v14;
      if ( (_WORD)v5 == 46 )
      {
        v11 = URL::NextChar(v5, v14 + 1);
        v10 = 2;
        v5 = (URL *)*v11;
      }
      if ( (_WORD)v5 && (_WORD)v5 != 35 )
      {
        switch ( (_WORD)v5 )
        {
          case '/':
            goto LABEL_23;
          case '?':
            break;
          case '\\':
LABEL_23:
            v11 = URL::NextChar(v5, v11 + 1);
            break;
          default:
            v10 = 0;
            break;
        }
      }
    }
    v6 = v11;
    if ( !v10 )
      goto LABEL_8;
    if ( v10 == 2 )
      URL_STRING::Contract(a2, 1);
  }
  while ( v8 );
  this[1] = v6;
  if ( !*v6 )
  {
LABEL_11:
    v13 = *((_DWORD *)a2 + 3);
    if ( v13 )
    {
      *((_DWORD *)a2 + 3) = 0;
      *((_DWORD *)a2 + 1) = v13;
    }
  }
}

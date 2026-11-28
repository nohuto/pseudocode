/*
 * XREFs of ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180002E5C
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180022240 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18001EFF0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180020204 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x1800207E4 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18008D9A4 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedDefaultServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rdi
  unsigned __int16 v6; // dx
  URL *v7; // rcx
  URL *v8; // rcx
  unsigned __int16 i; // ax
  URL *v10; // rcx
  unsigned __int16 v11; // dx
  URL *v12; // rcx
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // dx
  URL *v16; // rcx
  int v17; // eax

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( (*((_BYTE *)this + 20) & 2) == 0 )
    *((_DWORD *)a2 + 11) = 0;
  v6 = *Char;
  if ( *Char == 47 || v6 == 92 )
  {
    URL_STRING::Accept(a2, v6);
    v5 = URL::NextChar(v7, v5 + 1);
    v6 = *v5;
  }
  if ( v6 == 47 || v6 == 92 )
  {
    URL_STRING::Accept(a2, v6);
    v5 = URL::NextChar(v8, v5 + 1);
  }
  if ( (*((_BYTE *)this + 20) & 2) != 0 )
  {
    URL_STRING::EnableMunging(a2);
    v13 = *v5;
    if ( *v5 )
    {
      v14 = *v5;
      do
      {
        v13 = v14;
        if ( v14 == 92 || v14 == 47 )
          break;
        if ( v14 == 58 )
          goto LABEL_33;
        if ( v14 == 63 || v14 == 35 )
          break;
        v15 = v14 + 32;
        if ( (unsigned __int16)(v14 - 65) > 0x19u )
          v15 = v14;
        URL_STRING::Accept(a2, v15);
        v5 = URL::NextChar(v16, v5 + 1);
        v13 = *v5;
        v14 = *v5;
      }
      while ( *v5 );
    }
    if ( v13 == 58 )
LABEL_33:
      v5 = URL::FeedPort((URL *)this, v5, a2);
    *((_DWORD *)a2 + 10) = 0;
  }
  else
  {
    for ( i = *v5; i && i != 47; i = *v5 )
    {
      URL_STRING::Accept(a2, i);
      v5 = URL::NextChar(v10, v5 + 1);
    }
  }
  this[1] = v5;
  v11 = *v5;
  if ( *v5 )
  {
    if ( v11 != 63 && v11 != 35 )
    {
      URL_STRING::Accept(a2, v11);
      this[1] = URL::NextChar(v12, v5 + 1);
      return;
    }
LABEL_17:
    URL_STRING::Accept(a2, 0x2Fu);
    return;
  }
  v17 = *((_DWORD *)a2 + 3);
  if ( v17 )
  {
    *((_DWORD *)a2 + 1) = v17;
    *((_DWORD *)a2 + 3) = 0;
  }
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
    goto LABEL_17;
}

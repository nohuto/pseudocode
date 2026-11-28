/*
 * XREFs of ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800227D8
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18001EC48 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18002173C (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18008D9A4 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800E787C (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18001EFF0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180020204 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

unsigned __int16 *__fastcall URL::FeedUntil(
        URL *this,
        const unsigned __int16 *a2,
        struct URL_STRING *a3,
        __int16 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        unsigned __int16 a7)
{
  unsigned __int16 *result; // rax
  unsigned __int16 *v10; // rbx
  unsigned __int16 v11; // cx

  while ( 1 )
  {
    result = (unsigned __int16 *)URL::NextChar(this, a2);
    v10 = result;
    v11 = *result;
    if ( !*result || v11 == a4 || v11 == a5 || v11 == a6 || v11 == a7 )
      break;
    URL_STRING::Accept(a3, v11);
    a2 = v10 + 1;
  }
  return result;
}

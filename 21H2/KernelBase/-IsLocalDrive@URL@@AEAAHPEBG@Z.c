/*
 * XREFs of ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x1800201B0
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18001D5CC (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18002034C (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x180020BD4 (-DetectServer@URL@@QEAAHXZ.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18002173C (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180020204 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

_BOOL8 __fastcall URL::IsLocalDrive(URL *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *Char; // rax
  int v3; // edx
  URL *v4; // rcx
  const unsigned __int16 *v5; // r8

  Char = URL::NextChar(this, a2);
  v3 = *Char;
  return ((unsigned __int16)(v3 - 97) <= 0x19u || (unsigned __int16)(v3 - 65) <= 0x19u)
      && (*URL::NextChar((URL *)(unsigned int)(v3 - 97), Char + 1) == 58 || *URL::NextChar(v4, v5) == 124);
}

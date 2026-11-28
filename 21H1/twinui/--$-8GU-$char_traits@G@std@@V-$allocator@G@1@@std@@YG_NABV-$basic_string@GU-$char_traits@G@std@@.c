/*
 * XREFs of ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YG_NABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1023F04F
 * Callers:
 *     ?IsWhiteboardAppInstalling@CPenWorkspaceExperienceManager@@AAE_NXZ @ 0x1013A0D9 (-IsWhiteboardAppInstalling@CPenWorkspaceExperienceManager@@AAE_NXZ.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 */

bool __fastcall std::operator==<unsigned short>(int a1, int a2)
{
  return std::wstring::compare(a2) == 0;
}

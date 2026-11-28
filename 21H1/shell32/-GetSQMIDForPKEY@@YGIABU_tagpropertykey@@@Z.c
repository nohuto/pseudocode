/*
 * XREFs of ?GetSQMIDForPKEY@@YGIABU_tagpropertykey@@@Z @ 0x69C0D832
 * Callers:
 *     ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20 (-StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z @ 0x69AE18C9 (-FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IAEXXZ @ 0x69C6604F (-_LogDesktopSQM@CDesktopBrowser@@IAEXXZ.c)
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 */

int __thiscall GetSQMIDForPKEY(void *this)
{
  int v1; // ebx
  void *v2; // eax
  int v3; // esi
  unsigned int v4; // edi

  v1 = -1;
  v2 = this;
  v3 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= 0xB0 )
      break;
    if ( operator==(v2, *(_DWORD *)((char *)&off_69829EC0 + v4)) )
      v1 = v3;
    v2 = this;
    ++v3;
    v4 += 4;
  }
  while ( v1 == -1 );
  return v1;
}

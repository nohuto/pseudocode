/*
 * XREFs of ??_EEDPNotificationHost@@UAEPAXI@Z @ 0x10355BA1
 * Callers:
 *     ??_EEDPNotificationHost@@WBE@AEPAXI@Z @ 0x10160E30 (--_EEDPNotificationHost@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1EDPNotificationHost@@UAE@XZ @ 0x1035582F (--1EDPNotificationHost@@UAE@XZ.c)
 */

EDPNotificationHost *__thiscall EDPNotificationHost::`vector deleting destructor'(EDPNotificationHost *this, char a2)
{
  EDPNotificationHost::~EDPNotificationHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

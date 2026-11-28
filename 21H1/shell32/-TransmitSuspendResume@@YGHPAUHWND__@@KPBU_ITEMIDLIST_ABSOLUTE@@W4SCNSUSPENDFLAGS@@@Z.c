/*
 * XREFs of ?TransmitSuspendResume@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x69AB453B
 * Callers:
 *     ?SuspendResumeDesktop@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x69AB43E2 (-SuspendResumeDesktop@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 * Callees:
 *     ?SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z @ 0x69913699 (-SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z.c)
 *     ?SHChangeNotification_Create@@YGPAXKJIPBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x6993CA31 (-SHChangeNotification_Create@@YGPAXKJIPBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 */

BOOL __fastcall TransmitSuspendResume(char *a1, DWORD a2, unsigned __int16 *Src, unsigned int a4)
{
  BOOL v4; // esi
  void *v6; // eax
  void *v7; // ebx
  unsigned int v9; // [esp+0h] [ebp-10h]
  unsigned int v10; // [esp+4h] [ebp-Ch]

  v4 = 0;
  v6 = SHChangeNotification_Create(0, 0, 0, a4, Src, 0, a2, 0, v9, v10);
  v7 = v6;
  if ( v6 )
  {
    v4 = SendMessageWithoutHanging(a1, 0x406u, __PAIR64__(a2, (unsigned int)v6), 0, 1000);
    if ( !v4 )
      SHFreeShared(v7, a2);
  }
  return v4;
}

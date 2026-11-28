/*
 * XREFs of ?SHChangeNotifyTransmit@@YGXJIPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69913564
 * Callers:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 * Callees:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     ?SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z @ 0x69913699 (-SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z.c)
 *     ?SHChangeNotification_Create@@YGPAXKJIPBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x6993CA31 (-SHChangeNotification_Create@@YGPAXKJIPBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge SHChangeNotifyTransmit(
        unsigned int a1@<edx>,
        void *a2,
        void *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  HWND v6; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *TickCount; // eax
  void *v8; // eax
  void *v9; // edi
  unsigned int v10; // [esp+0h] [ebp-20h]
  unsigned int v11; // [esp+4h] [ebp-1Ch]
  DWORD dwProcessId; // [esp+18h] [ebp-8h] BYREF

  v6 = (HWND)_SCNGetWindow(0);
  if ( v6 )
  {
    GetWindowThreadProcessId(v6, &dwProcessId);
    TickCount = (const struct _ITEMIDLIST_ABSOLUTE *)GetTickCount();
    v8 = SHChangeNotification_Create(a1, a2, a3, dwProcessId, TickCount, v10, v11);
    v9 = v8;
    if ( v8 )
    {
      if ( !SendMessageWithoutHanging(v6, 1027, v8, dwProcessId, (a1 & 0x3000) != 4096, 5000) )
        SHFreeShared(v9, dwProcessId);
    }
  }
}

/*
 * XREFs of MakeLocHashNode @ 0x18004AAF0
 * Callers:
 *     GetLocHashNode @ 0x18001270C (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180048AC8 (SetupSystemLocaleHashNode.c)
 *     NlsProcessInitialize @ 0x18004AA1C (NlsProcessInitialize.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x1800046D4 (GetLocaleNullStringFromArrayInPool.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180011B74 (MakeLocHashNodeFromSystemLocale.c)
 *     FindLocaleHashNode @ 0x180012794 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 *     GetWindowsLocaleData @ 0x18004AB84 (GetWindowsLocaleData.c)
 *     CreateTransientLocales @ 0x18004B81C (CreateTransientLocales.c)
 */

unsigned int *__fastcall MakeLocHashNode(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  unsigned int *WindowsLocaleData; // rax
  unsigned int v5; // ebx
  unsigned __int16 *LocaleNullStringFromArrayInPool; // rax

  v1 = a1;
  if ( (a1 & 0xFFF00000) != 0 )
    return 0LL;
  v2 = 0LL;
  if ( BasepIsSecureProcess )
    return 0LL;
  WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(a1);
  if ( WindowsLocaleData )
  {
    if ( (_WORD)v1 == 127 )
      return MakeLocHashNodeFromSystemLocale(WindowsLocaleData, v1);
    v5 = HIWORD(v1);
    if ( (v5 & 0xF) == 0 )
    {
      LocaleNullStringFromArrayInPool = (unsigned __int16 *)(qword_1802B8260 + 2LL * *WindowsLocaleData + 2);
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool, 0);
    }
    LocaleNullStringFromArrayInPool = (unsigned __int16 *)GetLocaleNullStringFromArrayInPool(
                                                            qword_1802B8260,
                                                            WindowsLocaleData[54],
                                                            (v5 & 0xF) - 1);
    if ( LocaleNullStringFromArrayInPool && *LocaleNullStringFromArrayInPool )
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool, 0);
    return 0LL;
  }
  if ( (unsigned int)CreateTransientLocales() )
    return (unsigned int *)FindLocaleHashNode(v1);
  return (unsigned int *)v2;
}

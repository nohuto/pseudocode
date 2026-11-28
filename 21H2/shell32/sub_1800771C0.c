/*
 * XREFs of sub_1800771C0 @ 0x1800771C0
 * Callers:
 *     sub_180073FA0 @ 0x180073FA0 (sub_180073FA0.c)
 *     sub_1803622D0 @ 0x1803622D0 (sub_1803622D0.c)
 *     sub_180442430 @ 0x180442430 (sub_180442430.c)
 *     SHShowManageLibraryUI_0 @ 0x180447D68 (SHShowManageLibraryUI_0.c)
 *     sub_1804C4014 @ 0x1804C4014 (sub_1804C4014.c)
 * Callees:
 *     sub_180077308 @ 0x180077308 (sub_180077308.c)
 */

__int64 __fastcall sub_1800771C0(__int64 a1)
{
  int inited; // ebx
  char *Value; // rdi

  inited = 0;
  Value = (char *)TlsGetValue(dword_180700AC4);
  if ( Value )
  {
LABEL_4:
    TlsSetValue(dword_180700AC4, Value + 1);
    return (unsigned int)inited;
  }
  inited = InitThread(2LL);
  if ( inited >= 0 )
  {
    inited = sub_180077308(0LL, a1);
    if ( inited < 0 )
    {
      UnInitThread();
      return (unsigned int)inited;
    }
    goto LABEL_4;
  }
  return (unsigned int)inited;
}

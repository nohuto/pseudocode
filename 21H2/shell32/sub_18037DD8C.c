/*
 * XREFs of sub_18037DD8C @ 0x18037DD8C
 * Callers:
 *     sub_18037CF20 @ 0x18037CF20 (sub_18037CF20.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 */

__int64 __fastcall sub_18037DD8C(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  DWORD v5; // edx
  unsigned int v6; // eax

  v4 = 0;
  v5 = SHRestricted(REST_NOVIEWONDRIVE);
  if ( v5 )
  {
    v6 = *(_DWORD *)(a1 + 208);
    if ( v6 != -1 )
    {
      if ( _bittest((const int *)&v5, v6) )
      {
        if ( a2 )
        {
          ShellMessageBoxWrapW(hInstance, a2, 9729LL);
          return (unsigned int)-2147023673;
        }
        else
        {
          return (unsigned int)-2147024891;
        }
      }
    }
  }
  return v4;
}

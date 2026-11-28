/*
 * XREFs of _IconCache_RememberRecentlyExtractedIconsW@20 @ 0x699667ED
 * Callers:
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     _SHELL32_IconCache_RememberRecentlyExtractedIconsW@20 @ 0x699667D0 (_SHELL32_IconCache_RememberRecentlyExtractedIconsW@20.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge IconCache_RememberRecentlyExtractedIconsW@<eax>(
        struct EXTRACTHISTORY *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned int a3@<ebx>,
        const unsigned __int16 *a4@<edi>,
        struct EXTRACTHISTORY *a5,
        int a6,
        unsigned int a7)
{
  int result; // eax
  unsigned int v8; // esi
  unsigned int v9; // edi
  struct EXTRACTHISTORY **v10; // ebx
  unsigned int v11; // [esp-Ch] [ebp-14h]
  const unsigned __int16 *v12; // [esp-8h] [ebp-10h]

  result = GetCurrentThreadId();
  if ( g_dwThreadExtracting == result && !g_fPausedExtracting )
  {
    v8 = 0;
    if ( a7 )
    {
      v12 = a4;
      v9 = g_ieh;
      v11 = a3;
      do
      {
        if ( v9 >= 4 )
          break;
        result = a6;
        if ( *(_DWORD *)(a6 + 4 * v8) )
        {
          v10 = &g_rgeh + 133 * v9;
          result = StringCchCopyW(260, (char *)v10 + 4, a2, v11, v12);
          if ( result >= 0 )
          {
            v9 = ((_BYTE)v9 + 1) & 3;
            g_ieh = v9;
            *v10 = *(struct EXTRACTHISTORY **)(a6 + 4 * v8);
            v10[131] = a1;
            result = (int)a5;
            v10[132] = a5;
          }
        }
        ++v8;
      }
      while ( v8 < a7 );
    }
  }
  return result;
}

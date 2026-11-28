/*
 * XREFs of ?MatchingSessionExistsInMasterList@AppList@GamingAudio@@AAE_NPAVSessionInfoItem@2@@Z @ 0x10279C65
 * Callers:
 *     ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AAEJXZ @ 0x1027A13D (-UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall GamingAudio::AppList::MatchingSessionExistsInMasterList(GamingAudio::AppList *this, HSTRING *a2)
{
  int *v2; // esi
  int v3; // eax
  const WCHAR *StringRawBuffer; // edi
  const WCHAR *v5; // eax

  if ( a2 )
  {
    v2 = (int *)*((_DWORD *)this + 21);
    if ( ((*((_DWORD *)this + 22) - (_DWORD)v2) & 0xFFFFFFFC) != 0 )
    {
      while ( v2 != *((int **)this + 22) )
      {
        v3 = *v2;
        if ( *v2 && *(_DWORD *)(v3 + 52) && *(HSTRING *)(v3 + 28) == a2[7] )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(a2[8], 0);
          v5 = WindowsGetStringRawBuffer(*(HSTRING *)(*v2 + 32), 0);
          if ( CompareStringOrdinal(v5, -1, StringRawBuffer, -1, 0) != 2 )
          {
            *(_DWORD *)(*v2 + 52) = 0;
            return 0;
          }
          return 1;
        }
        ++v2;
      }
    }
  }
  return 0;
}

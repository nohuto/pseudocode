/*
 * XREFs of ?_ProvideLegacyResources@NotesManager@@AAEJXZ @ 0x102F6FFA
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F69CE (-_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0151405883d0c4f30d21294d25d3ebbf___ @ 0x101444A3 (Windows--Internal--ComTaskPool--QueueTask__lambda_0151405883d0c4f30d21294d25d3ebbf___.c)
 */

int __thiscall NotesManager::_ProvideLegacyResources(NotesManager *this)
{
  int v2; // ecx
  const unsigned __int16 *v4; // [esp+0h] [ebp-Ch]
  unsigned int *v5; // [esp+4h] [ebp-8h] BYREF
  int pvData; // [esp+8h] [ebp-4h] BYREF

  if ( !_interlockedbittestandset((volatile signed __int32 *)this + 34, 0) )
  {
    pvData = 0;
    if ( SHRegGetDWORD(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_100438D8,
           &pvData,
           v4,
           v5) == -2147024894
      || pvData )
    {
      v5 = (unsigned int *)this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_0151405883d0c4f30d21294d25d3ebbf___(v2, &v5);
    }
  }
  return 0;
}

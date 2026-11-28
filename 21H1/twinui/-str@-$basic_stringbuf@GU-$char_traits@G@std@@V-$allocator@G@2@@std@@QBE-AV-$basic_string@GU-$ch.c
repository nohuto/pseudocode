/*
 * XREFs of ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x10256F7E
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102517B6 (-LaunchHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z @ 0x10253C92 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x1029A09A (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBGI@Z @ 0x1024F3DB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBGI@Z.c)
 */

_DWORD *__userpurge std::basic_stringbuf<unsigned short>::str@<eax>(int a1@<ecx>, int a2@<ebx>, _DWORD *a3)
{
  unsigned int v4; // ecx
  int v5; // edi
  uintptr_t StackCookie[3]; // [esp+8h] [ebp-20h] BYREF

  if ( (*(_BYTE *)(a1 + 60) & 2) != 0 || (v4 = **(_DWORD **)(a1 + 32)) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 60) & 4) != 0 || (v5 = **(_DWORD **)(a1 + 28)) == 0 )
      std::wstring::wstring((_DWORD *)StackCookie + 1);
    else
      std::wstring::wstring(
        (_DWORD *)StackCookie + 1,
        a2,
        **(_BYTE ***)(a1 + 12),
        (v5 + 2 * **(_DWORD **)(a1 + 44) - **(_DWORD **)(a1 + 12)) >> 1);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 56) >= v4 )
      v4 = *(_DWORD *)(a1 + 56);
    std::wstring::wstring(
      (_DWORD *)StackCookie + 1,
      a2,
      **(_BYTE ***)(a1 + 16),
      (int)(v4 - **(_DWORD **)(a1 + 16)) >> 1);
  }
  std::wstring::wstring(a3, (char *)StackCookie + 4);
  std::wstring::_Tidy((void **)StackCookie + 1, a2, 1, 0);
  return a3;
}

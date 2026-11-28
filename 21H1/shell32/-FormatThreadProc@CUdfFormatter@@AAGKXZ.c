/*
 * XREFs of ?FormatThreadProc@CUdfFormatter@@AAGKXZ @ 0x69BFE523
 * Callers:
 *     ?s_FormatThreadProc@CUdfFormatter@@CGKPAX@Z @ 0x69BFEC70 (-s_FormatThreadProc@CUdfFormatter@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6 (-CDBurn_OnMediaChange@@YGJHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z @ 0x69A28ECE (-CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z @ 0x69A6894F (-ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z.c)
 *     ?StuffFormatInfoPtr@@YGJPAX@Z @ 0x69A6AD95 (-StuffFormatInfoPtr@@YGJPAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YGXXZ @ 0x69A6AE34 (-UnstuffFormatInfoPtr@@YGXXZ.c)
 */

unsigned int __thiscall CUdfFormatter::FormatThreadProc(_DWORD *ecx0)
{
  void (__thiscall *v2)(_DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD); // ecx
  LPARAM v4; // [esp+0h] [ebp-14h]
  WCHAR pszRoot[4]; // [esp+8h] [ebp-Ch] BYREF

  if ( (StuffFormatInfoPtr(ecx0) & 0x80000000) == 0 )
  {
    v2 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD))(*(_DWORD *)ecx0[3] + 28);
    v2(v2, ecx0[3], 0, 0, 100, 0, 0, 0, *(_DWORD *)(ecx0[2] + 640), *(_DWORD *)(ecx0[2] + 644), 0, 0, 1, 0);
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)ecx0[3] + 24))(
      *(_DWORD *)(*(_DWORD *)ecx0[3] + 24),
      ecx0[3],
      1);
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)ecx0[3] + 36))(*(_DWORD *)(*(_DWORD *)ecx0[3] + 36), ecx0[3]);
    CFormatEngine::ExecuteFormat(
      ecx0[2],
      *(_DWORD *)(ecx0[2] + 792),
      *(_DWORD *)(ecx0[2] + 648),
      (int)L"UDF",
      (int)&CUdfFormatter::s_FormatCallback);
    UnstuffFormatInfoPtr();
  }
  if ( *(_DWORD *)(ecx0[2] + 76) )
    CDBurn_SetHardwareCompatibilityWithUDF(*ecx0, 1);
  PathBuildRootW(pszRoot, *ecx0);
  if ( pszRoot[0] )
    CDBurn_OnMediaChange(1, pszRoot);
  PostThreadMessageW(ecx0[4], 0x12u, 0LL, v4);
  return 0;
}

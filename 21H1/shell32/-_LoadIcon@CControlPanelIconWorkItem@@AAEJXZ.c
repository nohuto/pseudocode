/*
 * XREFs of ?_LoadIcon@CControlPanelIconWorkItem@@AAEJXZ @ 0x69BF1198
 * Callers:
 *     ?DoWork@CControlPanelIconWorkItem@@UAGJXZ @ 0x69BF0320 (-DoWork@CControlPanelIconWorkItem@@UAGJXZ.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CControlPanelIconWorkItem::_LoadIcon(CControlPanelIconWorkItem *this)
{
  int v2; // esi
  DWORD v3; // ecx
  size_t v5; // [esp-4h] [ebp-2C4h]
  UINT v6; // [esp+0h] [ebp-2C0h]
  UINT v7; // [esp+4h] [ebp-2BCh]
  WCHAR pszPath[346]; // [esp+8h] [ebp-2B8h] BYREF

  LODWORD(v5) = 692;
  v2 = -2147467259;
  memset(pszPath, 0, v5);
  if ( (unsigned int)SHGetFileInfoW(pszPath, v3, (SHFILEINFOW *)((*((_BYTE *)this + 56) == 0) + 264), v6, v7) )
  {
    v2 = 0;
    *((_DWORD *)this + 13) = *(_DWORD *)pszPath;
  }
  return v2;
}

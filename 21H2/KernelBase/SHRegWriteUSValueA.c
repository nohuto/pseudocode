/*
 * XREFs of SHRegWriteUSValueA @ 0x1800FCC90
 * Callers:
 *     SHRegSetUSValueA @ 0x1800FCC00 (SHRegSetUSValueA.c)
 * Callees:
 *     RegGetValueA @ 0x18005FF30 (RegGetValueA.c)
 *     RegSetValueExA @ 0x1800647B0 (RegSetValueExA.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x180070758 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegWriteUSValueA(
        HUSKEY hUSKey,
        LPCSTR pszValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  unsigned int v8; // r9d
  LSTATUS updated; // ebx
  HKEY *v12; // r14

  v8 = *((_DWORD *)hUSKey + 136);
  if ( !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) || (dwFlags & 0xA) == 0 && (v8 & 1) == 0 )
    return 87;
  if ( (dwFlags & 3) != 0 )
  {
    updated = _PrivUpdateUSKeyComponent((HKEY *)hUSKey, (HKEY *)hUSKey + 1, (unsigned __int16 *)hUSKey + 16, v8, 1);
    if ( updated )
      return updated;
    if ( (dwFlags & 2) == 0 && !RegGetValueA(*(HKEY *)hUSKey, 0LL, pszValue, 0xFFFFu, 0LL, 0LL, 0LL) )
      goto LABEL_13;
    updated = RegSetValueExA(*(HKEY *)hUSKey, pszValue, 0, dwType, (const BYTE *)pvData, cbData);
  }
  else
  {
    updated = 0;
  }
  if ( updated )
    return updated;
LABEL_13:
  if ( (dwFlags & 0xC) != 0 )
  {
    v12 = (HKEY *)((char *)hUSKey + 16);
    updated = _PrivUpdateUSKeyComponent(
                (HKEY *)hUSKey + 2,
                (HKEY *)hUSKey + 3,
                (unsigned __int16 *)hUSKey + 16,
                *((_DWORD *)hUSKey + 136),
                1);
    if ( !updated && ((dwFlags & 8) != 0 || RegGetValueA(*v12, 0LL, pszValue, 0xFFFFu, 0LL, 0LL, 0LL)) )
      return RegSetValueExA(*v12, pszValue, 0, dwType, (const BYTE *)pvData, cbData);
  }
  return updated;
}

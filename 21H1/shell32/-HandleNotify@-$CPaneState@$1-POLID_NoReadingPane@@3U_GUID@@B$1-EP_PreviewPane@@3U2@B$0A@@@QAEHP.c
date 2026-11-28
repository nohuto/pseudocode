/*
 * XREFs of ?HandleNotify@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QAEHPBG@Z @ 0x698BF278
 * Callers:
 *     ?Notify@CDetailsContainer@@UAGJPBG@Z @ 0x698BC150 (-Notify@CDetailsContainer@@UAGJPBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::HandleNotify(
        int this,
        LPCWSTR pszStr1)
{
  return (*(_DWORD *)(this + 16) & 0x20000) == 0 && !StrCmpICW(pszStr1, *(LPCWSTR *)this);
}

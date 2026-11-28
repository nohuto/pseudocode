/*
 * XREFs of ?OpenExpandedState@@YGJKPAPAUIStream@@@Z @ 0x698AFD87
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ @ 0x698AFBE2 (-_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AAEJXZ @ 0x698CB0FC (-_SaveExpandedState@CProperTreeHost@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall OpenExpandedState(DWORD a1, IStream **a2)
{
  IStream *v3; // eax

  v3 = SHOpenRegStream2W(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\NavPane",
         L"ExpandedState",
         a1);
  *a2 = v3;
  return v3 != 0 ? 0 : -2147467259;
}

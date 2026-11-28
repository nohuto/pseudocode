/*
 * XREFs of ?IsColorSchemeChangeMessage@CImmersiveColor@@SG_NIJ@Z @ 0x6996C64B
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CGJPAUHWND__@@IIJ@Z @ 0x698DC320 (-_DUIHostWndProc@CDUIViewFrame@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?WndProc@CHWNDView@@UAEJPAUHWND__@@IIJ@Z @ 0x698E1F00 (-WndProc@CHWNDView@@UAEJPAUHWND__@@IIJ@Z.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
char __fastcall CImmersiveColor::IsColorSchemeChangeMessage(int a1, const WCHAR *a2)
{
  char v2; // bl
  void *v4; // [esp-14h] [ebp-18h]
  int v5; // [esp-10h] [ebp-14h]
  int v6; // [esp-Ch] [ebp-10h]
  int *v7; // [esp-8h] [ebp-Ch]
  WCHAR *v8; // [esp-4h] [ebp-8h]
  int v9; // [esp+0h] [ebp-4h]

  v2 = 0;
  if ( a1 == 26 && a2 && CompareStringOrdinal(a2, -1, L"ImmersiveColorSet", -1, 1) == 2 )
  {
    RefreshImmersiveColorPolicyState(v4, v5, v6, (int)v7, v8, v9);
    v2 = 1;
  }
  GetIsImmersiveColorUsingHighContrast((HTHEME)1, (int)v4, v5, v6, v7);
  return v2;
}

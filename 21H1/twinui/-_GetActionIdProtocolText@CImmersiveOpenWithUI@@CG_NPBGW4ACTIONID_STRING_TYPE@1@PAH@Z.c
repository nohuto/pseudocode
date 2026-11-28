/*
 * XREFs of ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CG_NPBGW4ACTIONID_STRING_TYPE@1@PAH@Z @ 0x10289CCF
 * Callers:
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289D39 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AAEJPAPAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289DAC (-_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::_GetActionIdProtocolText(const WCHAR *a1, int a2, _DWORD *a3)
{
  const WCHAR *v3; // eax
  char v4; // bl
  unsigned int v5; // esi

  v3 = a1;
  v4 = 0;
  v5 = 0;
  while ( !v4 )
  {
    if ( CompareStringOrdinal(v3, -1, (LPCWCH)(&off_10024DB4)[v5], -1, 1) == 2 )
    {
      if ( !a2 )
      {
        *a3 = dword_10024DB8[v5];
        goto LABEL_8;
      }
      if ( a2 == 1 )
      {
        *a3 = dword_10024DBC[v5];
LABEL_8:
        v4 = 1;
      }
    }
    v3 = a1;
    v5 += 3;
    if ( v5 >= 12 )
      return v4;
  }
  return v4;
}

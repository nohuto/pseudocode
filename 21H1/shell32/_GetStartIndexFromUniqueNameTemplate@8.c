/*
 * XREFs of _GetStartIndexFromUniqueNameTemplate@8 @ 0x69A7D613
 * Callers:
 *     ?DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z @ 0x69A3D4F6 (-DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z.c)
 *     ?_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z @ 0x69C17AB1 (-_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetStartIndexFromUniqueNameTemplate(PCWSTR pszStart, int *a2)
{
  PWSTR v2; // ecx
  PWSTR v3; // esi
  WCHAR v4; // di
  WCHAR v5; // dx
  int v6; // esi
  int v7; // eax

  v2 = StrChrW(pszStart, 0x28u);
  if ( !v2 )
    goto LABEL_12;
  do
  {
    v3 = v2 + 1;
    v4 = v2[1];
    if ( v4 )
    {
      v5 = v2[1];
      do
      {
        v4 = v5;
        if ( v5 < 0x30u )
          break;
        v4 = v5;
        if ( v5 > 0x39u )
          break;
        v5 = *++v3;
        v4 = *v3;
      }
      while ( *v3 );
    }
    if ( v4 == 41 )
      break;
    v2 = StrChrW(v2 + 1, 0x28u);
  }
  while ( v2 );
  if ( v2 && v2 != v3 )
  {
    v6 = 0;
    v7 = StrToIntW(v2 + 1);
  }
  else
  {
LABEL_12:
    v6 = 1;
    v7 = 1;
  }
  *a2 = v7;
  return v6;
}

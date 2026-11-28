/*
 * XREFs of _LUAGetUserType@8 @ 0x69CF330E
 * Callers:
 *     _IsElevationRequired@4 @ 0x69A658B0 (_IsElevationRequired@4.c)
 *     ?_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z @ 0x69A7F36D (-_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z.c)
 *     ?TaskCondEval_IsUserAdmin@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B097A0 (-TaskCondEval_IsUserAdmin@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     _LUAIsElevatedToken@12 @ 0x69927F8E (_LUAIsElevatedToken@12.c)
 *     _LUAIsUIAToken@8 @ 0x69CF33B2 (_LUAIsUIAToken@8.c)
 */

NTSTATUS __fastcall LUAGetUserType(int a1, int *a2)
{
  NTSTATUS v3; // esi
  HANDLE v4; // ebx
  int v5; // ecx
  int v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h] BYREF
  HANDLE TokenHandle; // [esp+10h] [ebp-4h] BYREF

  TokenHandle = 0;
  v3 = NtOpenThreadToken((HANDLE)0xFFFFFFFE, 8u, 0, &TokenHandle);
  if ( v3 == -1073741700 )
    v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFF, 8u, &TokenHandle);
  if ( v3 >= 0 )
  {
    v4 = TokenHandle;
    v3 = LUAIsElevatedToken(TokenHandle, &v8, &v7);
    if ( v3 >= 0 )
    {
      *a2 = v8 ? 0 : (v7 == 0) + 1;
      v3 = LUAIsUIAToken(TokenHandle);
      if ( v3 >= 0 )
      {
        if ( v7 )
        {
          v5 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
            v5 += 16;
          *a2 = v5;
        }
      }
    }
    if ( v4 )
      NtClose(v4);
  }
  return v3;
}

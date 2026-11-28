/*
 * XREFs of ?NetPathExists@@YGHPBGPAK@Z @ 0x69AA15D5
 * Callers:
 *     ?_CheckExistingNet@@YGJPBG0H@Z @ 0x69AA16C1 (-_CheckExistingNet@@YGJPBG0H@Z.c)
 *     ?_CheckNetUse@@YGJPAUHWND__@@PBGIPAGK@Z @ 0x69AA175F (-_CheckNetUse@@YGJPAUHWND__@@PBGIPAGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHWNetGetResourceInformationAlloc@16 @ 0x69AAC5D9 (_SHWNetGetResourceInformationAlloc@16.c)
 */

int __fastcall NetPathExists(_WORD *a1, _DWORD *a2)
{
  int v3; // esi
  HLOCAL v4; // ecx
  _BYTE v6[4]; // [esp+Ch] [ebp-2Ch] BYREF
  HLOCAL hMem; // [esp+10h] [ebp-28h] BYREF
  _DWORD v8[8]; // [esp+14h] [ebp-24h] BYREF

  if ( !a1 )
    return 0;
  v3 = 0;
  if ( !*a1 )
    return 0;
  v8[5] = a1;
  v8[6] = 0;
  v8[7] = 0;
  v8[0] = 2;
  memset(&v8[1], 0, 16);
  if ( SHWNetGetResourceInformationAlloc(v8, &hMem, v6, a1) >= 0 )
  {
    v4 = hMem;
    if ( a2 )
      *a2 = *((_DWORD *)hMem + 1);
    LocalFree(v4);
    return 1;
  }
  return v3;
}

/*
 * XREFs of ?_PropertiesForPidl@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBGUtagPOINT@@@Z @ 0x69A77FF1
 * Callers:
 *     ?SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z @ 0x69A76DCA (-SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SetICIKeyModifiers@@YGXPAK@Z @ 0x69A45669 (-SetICIKeyModifiers@@YGXPAK@Z.c)
 */

HRESULT __userpurge _PropertiesForPidl@<eax>(
        const ITEMIDLIST *a1@<edx>,
        int a2@<ecx>,
        const WCHAR *pwszSrc,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const unsigned __int16 *a5,
        struct tagPOINT a6)
{
  HRESULT v7; // edi
  int v8; // ecx
  size_t v10; // [esp-4h] [ebp-16Ch]
  void *v12; // [esp+14h] [ebp-154h] BYREF
  unsigned int v13; // [esp+18h] [ebp-150h] BYREF
  _DWORD v14[15]; // [esp+1Ch] [ebp-14Ch] BYREF
  CHAR pszDst[268]; // [esp+58h] [ebp-110h] BYREF

  v7 = -2147024891;
  if ( !SHRestrictionLookup(
          0x4000000,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) )
  {
    v7 = SHGetUIObjectFromFullPIDL(a1, a2, (int)&_GUID_000214e4_0000_0000_c000_000000000046, &v12);
    if ( v7 >= 0 )
    {
      LODWORD(v10) = 64;
      memset(&v13, 0, v10);
      v8 = v14[0] | 0x20000000;
      v14[13] = a4;
      v13 = 64;
      v14[1] = a2;
      v14[2] = "properties";
      v14[9] = L"properties";
      v14[5] = 1;
      v14[0] |= 0x20000000u;
      v14[14] = a5;
      if ( pwszSrc )
      {
        v14[10] = pwszSrc;
        SHUnicodeToAnsi(pwszSrc, pszDst, 260);
        v8 = v14[0];
        v14[3] = pszDst;
      }
      v14[0] = v8 | 0x4000;
      SetICIKeyModifiers(v14);
      v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v12 + 16))(
             *(_DWORD *)(*(_DWORD *)v12 + 16),
             v12,
             &v13);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
  }
  return v7;
}

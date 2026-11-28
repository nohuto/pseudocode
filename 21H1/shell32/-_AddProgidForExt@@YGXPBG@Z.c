/*
 * XREFs of ?_AddProgidForExt@@YGXPBG@Z @ 0x69ABAB79
 * Callers:
 *     ?Init@CEnumHandlers@@QAEHPBG@Z @ 0x69AB838B (-Init@CEnumHandlers@@QAEHPBG@Z.c)
 *     ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z @ 0x69AB925E (-OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall _AddProgidForExt(const WCHAR *this)
{
  DWORD pcbData; // [esp+8h] [ebp-418h] BYREF
  unsigned __int16 v3[260]; // [esp+Ch] [ebp-414h] BYREF
  _WORD pvData[260]; // [esp+214h] [ebp-20Ch] BYREF

  pcbData = 520;
  if ( !SHGetValueW(HKEY_CLASSES_ROOT, this, 0, 0, pvData, &pcbData)
    && pvData[0]
    && StringCchPrintfW(0, v3, 260, L"%s\\OpenWithProgids", this) >= 0 )
  {
    SKSetValueW(24577, v3, pvData, 0, 0, 0);
  }
}

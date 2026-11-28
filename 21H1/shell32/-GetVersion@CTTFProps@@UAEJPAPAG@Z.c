/*
 * XREFs of ?GetVersion@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSmartNameString@CTTFProps@@AAEJGGPAPAG@Z @ 0x69BBCA3A (-_GetSmartNameString@CTTFProps@@AAEJGGPAPAG@Z.c)
 */

int __thiscall CTTFProps::GetVersion(CTTFProps *this, unsigned __int16 **a2)
{
  PCWSTR *v3; // esi
  int result; // eax
  int v5; // eax
  const OLECHAR *v6; // ecx
  WCHAR psz1[10]; // [esp+10h] [ebp-18h] BYREF

  wcscpy(psz1, L"Version ");
  *a2 = 0;
  v3 = (PCWSTR *)((char *)this + 88);
  if ( *((_DWORD *)this + 22)
    || (result = CTTFProps::_GetSmartNameString(this, (unsigned __int16)this, 5u, (unsigned __int16 **)this + 22)) == 0 )
  {
    v5 = StrCmpNW(psz1, *v3, 8);
    v6 = (const OLECHAR *)*((_DWORD *)this + 22);
    if ( !v5 )
      v6 += 8;
    return SHSysAllocString(v6, a2);
  }
  return result;
}

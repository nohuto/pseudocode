/*
 * XREFs of ?_ParseDesktop@CShellUrl@@AAEJPBGK@Z @ 0x69B4601A
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?StrCmpIWithRoot@@YGJPBGHPAPAG@Z @ 0x69B455D1 (-StrCmpIWithRoot@@YGJPBGHPAPAG@Z.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x69B46633 (-_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B46FD0 (-_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CShellUrl::_ParseDesktop(LPCWSTR *this, const unsigned __int16 *a2, unsigned int a3)
{
  const WCHAR *v3; // edi
  int CanContinue; // esi
  const unsigned __int16 *v6; // edx
  unsigned int v7; // ecx
  int v10; // [esp+0h] [ebp-18h]
  unsigned __int16 **v11; // [esp+4h] [ebp-14h]
  int v12; // [esp+10h] [ebp-8h] BYREF

  v3 = a2;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( *a2 == 92 )
      v3 = a2 + 1;
    if ( !StrCmpIWithRoot(v3, (unsigned __int16 *)this + 10, v10, v11) )
    {
      v6 = &v3[lstrlenW(this[5])];
      v7 = *v6;
      if ( (_WORD)v7 == 92 )
        v7 = *++v6;
      if ( (_WORD)v7 )
        return CShellUrl::_ParseRelativePidl((CShellUrl *)this, v6, &v12, v7, &c_idlDesktop, 0, 1);
      else
        return CShellUrl::_SetPidl((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop);
    }
  }
  return CanContinue;
}

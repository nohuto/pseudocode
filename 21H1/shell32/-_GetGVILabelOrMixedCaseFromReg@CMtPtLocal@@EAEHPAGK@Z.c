/*
 * XREFs of ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EAEHPAGK@Z @ 0x69B588D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLabelFromReg@CMountPoint@@IAEHPAGK@Z @ 0x69AAD028 (-_GetLabelFromReg@CMountPoint@@IAEHPAGK@Z.c)
 */

int __thiscall CMtPtLocal::_GetGVILabelOrMixedCaseFromReg(CMtPtLocal *this, char *lpString2, unsigned int a3)
{
  int v4; // esi
  unsigned int v6; // [esp+0h] [ebp-54h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-50h]
  WCHAR String1[34]; // [esp+Ch] [ebp-48h] BYREF

  *(_WORD *)lpString2 = 0;
  v4 = (*(int (__thiscall **)(CMtPtLocal *, char *, unsigned int))(*(_DWORD *)this + 292))(this, lpString2, a3);
  if ( v4
    && CMountPoint::_GetLabelFromReg(this, String1, 0x21u)
    && String1[0]
    && !lstrcmpiW(String1, (LPCWSTR)lpString2) )
  {
    StringCchCopyW(a3, lpString2, String1, v6, v7);
  }
  return v4;
}

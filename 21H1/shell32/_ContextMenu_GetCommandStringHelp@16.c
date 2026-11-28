/*
 * XREFs of _ContextMenu_GetCommandStringHelp@16 @ 0x69CB80B6
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AAEXIPAGI@Z @ 0x69A4CB05 (-_GetMenuHelpText@CDefView@@AAEXIPAGI@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSimpleTaskItem@@PAI@Z @ 0x69A9C5BE (-_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSi.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall ContextMenu_GetCommandStringHelp(int *a1, int a2, char *pwszDst, unsigned int cwchBuf)
{
  int (__thiscall *v5)(_DWORD, void *, int, int, _DWORD, char *, unsigned int); // eax
  int v6; // esi
  int v7; // eax
  int v8; // esi
  unsigned int v10; // [esp+0h] [ebp-940h]
  unsigned int v11; // [esp+0h] [ebp-940h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-93Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-93Ch]
  unsigned __int16 v16[780]; // [esp+18h] [ebp-928h] BYREF
  CHAR pszSrc[780]; // [esp+630h] [ebp-310h] BYREF

  StringCchCopyW(cwchBuf, pwszDst, (unsigned __int16 *)&pszSubIdList, v10, v12);
  v5 = *(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, char *, unsigned int))(*a1 + 20);
  if ( cwchBuf >= 0x186 )
  {
    v7 = v5(v5, a1, a2, 5, 0, pwszDst, cwchBuf);
LABEL_5:
    v6 = v7;
    if ( v7 >= 0 )
      return v6;
    goto LABEL_6;
  }
  v16[0] = 0;
  v6 = v5(v5, a1, a2, 5, 0, (char *)v16, 390u);
  if ( v6 >= 0 )
  {
    v7 = StringCchCopyW(cwchBuf, pwszDst, v16, v11, v13);
    goto LABEL_5;
  }
LABEL_6:
  if ( v6 != -2147024774 )
  {
    v8 = *a1;
    pszSrc[0] = 0;
    v6 = (*(int (__thiscall **)(_DWORD, int *, int, int, _DWORD, CHAR *, int))(v8 + 20))(
           *(_DWORD *)(v8 + 20),
           a1,
           a2,
           1,
           0,
           pszSrc,
           390);
    if ( v6 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)pwszDst, cwchBuf);
  }
  return v6;
}

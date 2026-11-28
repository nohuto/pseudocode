/*
 * XREFs of ?CheckCharsAndReplaceIfNecessary@@YGJPAUIItemNameLimits@@PAG@Z @ 0x69C9B7F4
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGPAHPAPAUIShellItem@@@Z @ 0x69C9BFB7 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGP.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z @ 0x69CA3F47 (-CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetValidSubstitute@@YGGPBG0@Z @ 0x69C9BB4B (-GetValidSubstitute@@YGGPBG0@Z.c)
 *     ?IsValidChar@@YGHGPBG0@Z @ 0x69C9BC07 (-IsValidChar@@YGHGPBG0@Z.c)
 */

int __fastcall CheckCharsAndReplaceIfNecessary(int a1, unsigned __int16 *a2)
{
  int v2; // ebx
  int v4; // esi
  unsigned __int16 *v5; // ebx
  unsigned __int16 v6; // ax
  void *v8; // [esp-4h] [ebp-28h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-20h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-20h]
  unsigned __int16 ValidSubstitute; // [esp+Ch] [ebp-18h]
  int v14; // [esp+10h] [ebp-14h]
  int v15; // [esp+14h] [ebp-10h]
  PCWSTR v16; // [esp+18h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-8h] BYREF

  v2 = 0;
  v14 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, LPVOID *, PCWSTR *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         &pv,
         &v16) < 0 )
    return v2;
  v4 = 0;
  ValidSubstitute = GetValidSubstitute(v9, v11);
  v15 = 0;
  if ( !*a2 )
    goto LABEL_10;
  v5 = a2;
  do
  {
    if ( IsValidChar(v16, v10, v12) )
    {
      v6 = *v5;
    }
    else
    {
      v6 = ValidSubstitute;
      v14 = 1;
      if ( !ValidSubstitute )
        goto LABEL_8;
    }
    a2[v4++] = v6;
LABEL_8:
    v5 = &a2[++v15];
  }
  while ( *v5 );
  v2 = v14;
LABEL_10:
  v8 = pv;
  a2[v4] = 0;
  CoTaskMemFree(v8);
  CoTaskMemFree((LPVOID)v16);
  return v2;
}

/*
 * XREFs of ?ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031EA10
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x10221FE5 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x103CEDEC (-Reset@ShStrW@@QAEXXZ.c)
 *     ?_SetStr@ShStrW@@AAEJPBDK@Z @ 0x103CEE89 (-_SetStr@ShStrW@@AAEJPBDK@Z.c)
 */

int __stdcall ILCompareHiddenString(const ITEMIDLIST *a1, const ITEMIDLIST *a2, const struct _HIDDENITEMID *a3)
{
  const struct _HIDDENITEMID *v3; // ebx
  int v4; // ecx
  const struct _HIDDENITEMID *v5; // eax
  int v6; // ecx
  const WCHAR *v7; // esi
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // esi
  const WCHAR *v12; // [esp-8h] [ebp-B8h]
  const WCHAR *v13; // [esp-4h] [ebp-B4h]
  const CHAR *lpString; // [esp+10h] [ebp-A0h]
  _WORD v15[66]; // [esp+14h] [ebp-9Ch] BYREF
  PCWSTR psz2; // [esp+98h] [ebp-18h]
  int v17; // [esp+9Ch] [ebp-14h]
  int v18; // [esp+ACh] [ebp-4h]

  v3 = ILFindHiddenIDOn((int)a3, a1, a3, (int)a1);
  v5 = ILFindHiddenIDOn((int)a3, a2, a3, v4);
  if ( !v3 )
    return -(v5 != 0);
  if ( !v5 )
    return 1;
  v6 = *((unsigned __int16 *)v3 + 4);
  v7 = (const WCHAR *)((char *)v5 + 10);
  if ( (_WORD)v6 == *((_WORD *)v5 + 4) )
  {
    v13 = (const WCHAR *)((char *)v5 + 10);
    v12 = (const WCHAR *)((char *)v3 + 10);
    if ( v6 == 2 )
      return StrCmpW(v12, v13);
    else
      return lstrcmpA((LPCSTR)v12, (LPCSTR)v13);
  }
  else
  {
    v17 = 65;
    v15[0] = 0;
    psz2 = v15;
    v18 = 0;
    lpString = (char *)v3 + 10;
    if ( *((_WORD *)v3 + 4) != 1 )
      lpString = (char *)v5 + 10;
    ShStrW::Reset((ShStrW *)v15);
    ShStrW::_SetStr((ShStrW *)v15, lpString, v9);
    if ( *((_WORD *)v3 + 4) == 1 )
      v10 = StrCmpW(psz2, v7);
    else
      v10 = StrCmpW((PCWSTR)v3 + 5, psz2);
    v11 = v10;
    v18 = 2;
    ShStrW::Reset((ShStrW *)v15);
    v18 = -1;
    return v11;
  }
}

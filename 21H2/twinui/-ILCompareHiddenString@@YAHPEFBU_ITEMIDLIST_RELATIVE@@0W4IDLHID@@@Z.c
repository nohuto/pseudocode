/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180318100
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801DD364 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803FBAF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1803FBBCC (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall ILCompareHiddenString(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  const struct _HIDDENITEMID *v5; // rsi
  const struct _HIDDENITEMID *v6; // rax
  const struct _HIDDENITEMID *v7; // rdi
  __int16 *v8; // r14
  __int16 v9; // ax
  const CHAR *v10; // rdx
  const CHAR *v11; // rcx
  __int16 v13; // bx
  char *v14; // r15
  unsigned int v15; // r8d
  _WORD *v16; // rdx
  _WORD *v17; // rcx
  int v18; // ebx
  _WORD v19[68]; // [rsp+30h] [rbp-E8h] BYREF
  _WORD *v20; // [rsp+B8h] [rbp-60h]
  int v21; // [rsp+C0h] [rbp-58h]

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  v7 = v6;
  if ( !v5 )
    return -(v6 != 0LL);
  if ( !v6 )
    return 1;
  v8 = (__int16 *)((char *)v5 + 8);
  v9 = *((_WORD *)v5 + 4);
  if ( v9 == *((_WORD *)v7 + 4) )
  {
    v10 = (char *)v7 + 10;
    v11 = (char *)v5 + 10;
    if ( v9 == 2 )
      return ualstrcmpW(v11, v10);
    else
      return lstrcmpA(v11, v10);
  }
  else
  {
    v19[0] = 0;
    v20 = v19;
    v21 = 65;
    v13 = *v8;
    v14 = (char *)v5 + 10;
    ShStrW::Reset((ShStrW *)v19);
    if ( v13 != 1 )
      v5 = v7;
    ShStrW::_SetStr((ShStrW *)v19, (LPCCH)v5 + 10, v15);
    if ( *v8 == 1 )
    {
      v16 = (_WORD *)((char *)v7 + 10);
      v17 = v20;
    }
    else
    {
      v16 = v20;
      v17 = v14;
    }
    v18 = ualstrcmpW(v17, v16);
    ShStrW::Reset((ShStrW *)v19);
    return v18;
  }
}

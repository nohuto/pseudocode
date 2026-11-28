/*
 * XREFs of ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18007908C
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180074B3C (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18007D510 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180079274 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800B8644 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

struct CAnyAlias *__fastcall CChangeNotify::_FindAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const ITEMIDLIST *a3)
{
  __int64 v5; // rsi
  const struct _ITEMIDLIST_ABSOLUTE *v6; // r14
  int v7; // eax
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rbx
  size_t v11; // r9
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rdx
  int v13; // r8d
  int v14; // ecx
  int v15; // eax
  const ITEMIDLIST *v16; // rbx
  unsigned int v18; // [rsp+30h] [rbp-30h] BYREF
  char *v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF

  v19 = (char *)this + 80;
  v20 = 0LL;
  while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step(&v19) )
  {
    v5 = v20 + 8;
    if ( !v20 )
      v5 = 0LL;
    v6 = *(const struct _ITEMIDLIST_ABSOLUTE **)(v5 + 8);
    v22 = 0LL;
    v7 = STORAGE_SHGetDesktopFolderWorker(&v22);
    v8 = v22;
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0x10000000LL;
      if ( a2 == v6 )
        goto LABEL_24;
      v11 = ILGetSizeAndDepth(a2, &v18);
      v12 = v6;
      v13 = 0;
      v14 = 0;
      if ( v6 )
      {
        v14 = 2;
        do
        {
          if ( !*(_WORD *)v12 )
            break;
          ++v13;
          v14 += *(unsigned __int16 *)v12;
          v12 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v12 + *(unsigned __int16 *)v12);
        }
        while ( v12 );
      }
      if ( (_DWORD)v11 == v14 && v18 == v13 && !memcmp_0(a2, v6, v11) )
      {
LABEL_24:
        v9 = 0;
      }
      else
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
               v8,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v21) < 0 )
          v10 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v8 + 56LL))(
                v8,
                v10,
                a2,
                v6);
        v8 = v22;
        v9 = v15;
      }
    }
    if ( v8 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( !v9 )
    {
      if ( (unsigned int)ILIsHiddenEqual(a2, v6, 4294967294LL) )
      {
        v16 = *(const ITEMIDLIST **)(v5 + 88);
        if ( ILIsEqual(a3, v16) )
        {
          if ( (unsigned int)ILIsHiddenEqual(a3, v16, 4294967294LL) )
            return (struct CAnyAlias *)v5;
        }
      }
    }
  }
  return 0LL;
}

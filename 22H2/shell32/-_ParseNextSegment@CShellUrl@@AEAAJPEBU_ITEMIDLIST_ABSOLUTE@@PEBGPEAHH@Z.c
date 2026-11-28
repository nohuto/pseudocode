/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EBC44
 * Callers:
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800EB9AC (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EC50C (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ILRemoveLastID @ 0x1800483A0 (ILRemoveLastID.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800B7630 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BEAA0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800EBA24 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800EC00C (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800EC32C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     IsSpecialFolderChild @ 0x1800EC354 (IsSpecialFolderChild.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EC3C8 (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x1800EC3F0 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EC50C (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035F434 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035F61C (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        ITEMIDLIST *a2,
        LPCWSTR lpString,
        struct IShellFolder *a4,
        int a5)
{
  int *v5; // r12
  int v9; // r13d
  int CanContinue; // ebx
  int v11; // r15d
  struct IBindCtx *v12; // r8
  __int64 v13; // rcx
  CShellUrl *v14; // rcx
  unsigned __int16 *v15; // r15
  int NextPossibleSegment; // r12d
  int v17; // eax
  __int64 v19; // rcx
  CShellUrl *v20; // rcx
  LPCWSTR v21; // r15
  ITEMIDLIST *v22; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v23; // rsi
  int v25; // eax
  const unsigned __int16 *v26; // r8
  unsigned __int16 *v27; // r9
  int v28; // eax
  struct _ITEMIDLIST_ABSOLUTE *v29; // r15
  const WCHAR *v30; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  LPCWSTR psz; // [rsp+40h] [rbp-31h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v33; // [rsp+48h] [rbp-29h] BYREF
  struct IShellFolder *v34; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int16 *v37; // [rsp+68h] [rbp-9h] BYREF

  v5 = (int *)a4;
  v34 = a4;
  v9 = 0;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( !a2 || !lpString )
      return 2147942487LL;
    if ( *lpString == 46 && lpString[1] == 46 )
    {
      v21 = lpString + 2;
      if ( !lpString[2] || *v21 == 47 || *v21 == 92 )
      {
        v22 = ILClone(a2);
        v23 = (const struct _ITEMIDLIST_ABSOLUTE *)v22;
        if ( v22 && v22->mkid.cb )
        {
          ILRemoveLastID(v22);
          CanContinue = CShellUrl::_ParseSeparator(this, v23, lpString + 2, v5, a5);
          CoTaskMemFree(v23);
        }
        goto LABEL_19;
      }
    }
    v37 = 0LL;
    v11 = 0;
    if ( !(unsigned int)ILIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      if ( (unsigned int)IsSpecialFolderChild(a2) )
      {
        if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a2, v12, 1342177280) )
          goto LABEL_16;
      }
      else
      {
        if ( !(unsigned int)IsSpecialFolderChild(a2) )
          goto LABEL_16;
        if ( (unsigned int)CShellUrl::_IsNetworkServer(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
          goto LABEL_16;
      }
      v11 = 1;
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64, 0x105uLL, &hMem);
        if ( CanContinue >= 0 )
        {
          v15 = (unsigned __int16 *)hMem;
          while ( 1 )
          {
            ++v9;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v14,
                                    lpString,
                                    (const unsigned __int16 **)&v37,
                                    v15,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v17 = CShellUrl::_QuickParse(this, a2, v15, v37, (int *)v34, a5);
              CanContinue = v17;
              if ( ((v17 + 2147024894) & 0xFFFFFFFC) != 0 || v17 == -2147024892 )
              {
                if ( !v17 )
                  goto LABEL_14;
                if ( v9 != 1 )
                  goto LABEL_14;
                if ( !PathIsUNCServerShareW(v15) )
                  goto LABEL_14;
                v37 = 0LL;
                v28 = CShellUrl::_GetNextPossibleSegment(v20, lpString, (const unsigned __int16 **)&v37, v15, ppv, 0);
                NextPossibleSegment = v28;
                if ( v28 )
                  goto LABEL_14;
                v27 = v37;
                v26 = v15;
              }
              else
              {
                v25 = lstrlenW(lpString);
                v26 = lpString;
                v27 = (unsigned __int16 *)&lpString[v25];
              }
              CanContinue = CShellUrl::_QuickParse(this, a2, v26, v27, (int *)v34, a5);
            }
LABEL_14:
            if ( CanContinue >= 0
              || NextPossibleSegment == 1
              || CanContinue == -2147024891
              || (int)CShellUrl::_CanContinue(this) < 0 )
            {
              LocalFree(v15);
              v5 = (int *)v34;
              v11 = 1;
              break;
            }
          }
        }
      }
    }
LABEL_16:
    if ( (int)CShellUrl::_CanContinue(this) >= 0
      && (!v11 || CanContinue < 0)
      && SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v34) >= 0 )
    {
      if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, HLOCAL *))v34->lpVtbl->EnumObjects)(
              v34,
              0LL,
              8416LL,
              &hMem) )
      {
        while ( 1 )
        {
          v19 = *((_QWORD *)this + 14);
          if ( v19 )
          {
            if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v19 + 32LL))(v19) < 0 )
              break;
          }
          if ( CanContinue >= 0
            || (*(unsigned int (__fastcall **)(HLOCAL, __int64, LPVOID *, unsigned __int16 **))(*(_QWORD *)hMem + 24LL))(
                 hMem,
                 1LL,
                 &pv,
                 &v37)
            || !(_DWORD)v37 )
          {
            break;
          }
          psz = 0LL;
          if ( (int)CShellUrl::_CheckItem(
                      this,
                      v34,
                      (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                      (const struct _ITEMID_CHILD *)pv,
                      &v33,
                      lpString,
                      &psz,
                      0x8000u) >= 0
            || (int)CShellUrl::_CheckItem(
                      this,
                      v34,
                      (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                      (const struct _ITEMID_CHILD *)pv,
                      &v33,
                      lpString,
                      &psz,
                      0x8001u) >= 0
            || (CanContinue = CShellUrl::_CheckItem(
                                this,
                                v34,
                                (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                                (const struct _ITEMID_CHILD *)pv,
                                &v33,
                                lpString,
                                &psz,
                                1u),
                CanContinue >= 0) )
          {
            v29 = v33;
            v30 = psz;
            if ( _FixDriveDisplayName(lpString, psz, v33) )
              --v30;
            CanContinue = CShellUrl::_ParseSeparator(this, v29, v30, v5, a5);
            CoTaskMemFree(v29);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      ((void (__fastcall *)(struct IShellFolder *))v34->lpVtbl->Release)(v34);
    }
  }
LABEL_19:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}

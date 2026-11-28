/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180497590
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1801563C0 (-ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x18000AE70 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000AEC0 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18000B938 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     SHLogILFromFSIL @ 0x180066510 (SHLogILFromFSIL.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800C9828 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180498F24 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180499EB4 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x180499F50 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18049A728 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     SimpleToRealIDListWithContext @ 0x1805412FC (SimpleToRealIDListWithContext.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::ItemChangeNotify(CPinnedList *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rsi
  const ITEMIDLIST *v4; // r14
  int v6; // ebx
  ITEMIDLIST *v7; // rax
  __int64 v8; // rdx
  ITEMIDLIST *v9; // rax
  WCHAR *v10; // r13
  WCHAR *v11; // r15
  struct _ITEMIDLIST_ABSOLUTE *v12; // r12
  struct CPinnedList *v13; // rdi
  __int64 v14; // rcx
  const struct _ITEMIDLIST_ABSOLUTE **Pidl; // rdi
  const ITEMIDLIST *v16; // rcx
  ITEMIDLIST *v17; // r15
  const ITEMIDLIST *v19; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v20; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-38h] BYREF
  struct CPinnedList *v23; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h]
  LPVOID v25; // [rsp+60h] [rbp-20h]
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)a2, (__int64)a2);
    pv = v7;
    if ( v7 )
      v4 = v7;
    v9 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)v3, v8);
    v25 = v9;
    if ( v9 )
      v3 = v9;
    v10 = 0LL;
    lpString1 = 0LL;
    v11 = 0LL;
    lpString2 = 0LL;
    v12 = 0LL;
    v20 = 0LL;
    v26 = 0LL;
    v13 = (CPinnedList *)((char *)this - 16);
    v23 = v13;
    if ( CPinList::Load((CPinList *)&v26, v13) < 0 )
    {
      v6 = -2147024882;
      goto LABEL_19;
    }
    Pidl = CPinList::FindPidl((HDSA *)&v26, v4, 0LL);
    if ( !Pidl )
    {
      v6 = -2147023728;
      goto LABEL_17;
    }
    v6 = SimpleToRealIDListWithContext(v14, 1LL, v3, &v19);
    if ( v6 < 0 )
    {
LABEL_26:
      CoTaskMemFree(v11);
      CoTaskMemFree(v10);
      CoTaskMemFree(v12);
      CoTaskMemFree(pv);
      CoTaskMemFree(v25);
      CPinList::~CPinList((HDSA *)&v26);
      return (unsigned int)v6;
    }
    v6 = CacheAppIDInIDList(v19, &v19);
    if ( v6 >= 0 )
    {
      v6 = SHILClone(*Pidl, &v20);
      if ( v6 >= 0 )
      {
        ILGetHiddenStringAllocW((const ITEMIDLIST *)*Pidl, -1091633123, (void **)&lpString1);
        CoTaskMemFree(*Pidl);
        v16 = v19;
        *Pidl = (const struct _ITEMIDLIST_ABSOLUTE *)v19;
        ILGetHiddenStringAllocW(v16, -1091633123, (void **)&lpString2);
        v17 = 0LL;
        PINENTRY::UpdateShellLink((PINENTRY *)Pidl);
        v10 = (WCHAR *)lpString1;
        v12 = v20;
LABEL_15:
        CoTaskMemFree(v17);
        v11 = (WCHAR *)lpString2;
LABEL_17:
        v13 = v23;
LABEL_19:
        if ( v6 >= 0 && (!v10 || !v11 || !ILIsEqual(v4, v3) || CompareStringOrdinal(v10, -1, v11, -1, 1) != 2) )
        {
          v6 = CPinList::Save((CPinList *)&v26, v13);
          if ( v6 >= 0 )
            CPinnedList::_DoNotifyPinListChange(v13, v12, 1);
        }
        goto LABEL_26;
      }
      v12 = v20;
    }
    v17 = (ITEMIDLIST *)v19;
    goto LABEL_15;
  }
  return (unsigned int)v6;
}

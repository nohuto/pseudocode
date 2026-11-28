/*
 * XREFs of sub_180552920 @ 0x180552920
 * Callers:
 *     sub_180552380 @ 0x180552380 (sub_180552380.c)
 *     sub_1805524B0 @ 0x1805524B0 (sub_1805524B0.c)
 *     sub_1805526E0 @ 0x1805526E0 (sub_1805526E0.c)
 *     sub_180552920 @ 0x180552920 (sub_180552920.c)
 *     sub_180552BFC @ 0x180552BFC (sub_180552BFC.c)
 *     sub_180552FB0 @ 0x180552FB0 (sub_180552FB0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054A890 @ 0x18054A890 (sub_18054A890.c)
 *     sub_1805528B0 @ 0x1805528B0 (sub_1805528B0.c)
 *     sub_180552920 @ 0x180552920 (sub_180552920.c)
 *     sub_180552BA4 @ 0x180552BA4 (sub_180552BA4.c)
 *     sub_180552D14 @ 0x180552D14 (sub_180552D14.c)
 */

__int64 __fastcall sub_180552920(__int64 a1, unsigned int a2, const ITEMIDLIST **a3)
{
  unsigned int v6; // esi
  unsigned int v7; // ebx
  const ITEMIDLIST *v8; // rax
  __int64 v9; // rcx
  const ITEMIDLIST **v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  const ITEMIDLIST *v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-18h] BYREF

  v6 = 1;
  v7 = 0;
  if ( !sub_180552BA4() )
    return (unsigned int)-2147024882;
  v8 = (const ITEMIDLIST *)sub_180049680(*(int **)(a1 + 88), a2);
  v16 = v8;
  if ( !v8 )
  {
    if ( *(_DWORD *)(a1 + 100) )
      return v6;
    v9 = *(_QWORD *)(a1 + 80);
    if ( v9 && IUnknown_QueryService(*(IUnknown **)(v9 + 152), &CLSID_IFolderView, &stru_18061BF20, &ppvOut) >= 0 )
    {
      if ( *(_DWORD *)(a1 + 96) )
      {
        hMem = 0LL;
        if ( (*(int (__fastcall **)(void *, HLOCAL *, unsigned int *))(*(_QWORD *)ppvOut + 136LL))(ppvOut, &hMem, &v17) >= 0 )
        {
          v10 = (const ITEMIDLIST **)hMem;
          if ( hMem )
          {
            if ( v17 )
            {
              do
              {
                sub_1805528B0(a1, v7, v10[v7]);
                v10 = (const ITEMIDLIST **)hMem;
                ++v7;
              }
              while ( v7 < v17 );
            }
            LocalFree(v10);
          }
        }
        *(_DWORD *)(a1 + 100) = 1;
      }
      else if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v17) < 0
             || a2 >= v17
             || (int)sub_18054A890((__int64)ppvOut, (_WORD **)&v16) < 0
             || !sub_1805528B0(a1, a2, v16) )
      {
        goto LABEL_21;
      }
      v6 = sub_180552920(a1, a2, a3);
LABEL_21:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return v6;
    }
    if ( *(_QWORD *)(a1 + 104)
      || (v11 = *(_QWORD *)(a1 + 80)) != 0
      && ((*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(v11 + 104) + 32LL))(
            *(_QWORD *)(v11 + 104),
            0LL,
            *(unsigned int *)(a1 + 116),
            a1 + 104),
          *(_QWORD *)(a1 + 104)) )
    {
      if ( *(_DWORD *)(a1 + 112) > a2 )
        return (unsigned int)sub_180552920(a1, a2, a3);
      while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, HLOCAL *, _QWORD))(**(_QWORD **)(a1 + 104) + 24LL))(
                 *(_QWORD *)(a1 + 104),
                 1LL,
                 &hMem,
                 0LL) )
      {
        v12 = *(_QWORD *)(a1 + 80);
        if ( v12
          && (unsigned int)sub_180552D14(a1, *(_QWORD *)(v12 + 104), hMem)
          && (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 88), 0x7FFFFFFF, (__int64)hMem) != -1 )
        {
          ++*(_DWORD *)(a1 + 112);
        }
        else
        {
          CoTaskMemFree(hMem);
        }
        if ( *(_DWORD *)(a1 + 112) > a2 )
          return (unsigned int)sub_180552920(a1, a2, a3);
      }
      sub_180034C18((__int64 *)(a1 + 104));
    }
    *(_DWORD *)(a1 + 100) = 1;
    return (unsigned int)sub_180552920(a1, a2, a3);
  }
  if ( a3 )
    *a3 = v8;
  return 0;
}

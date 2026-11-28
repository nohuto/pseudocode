/*
 * XREFs of sub_1800D83D0 @ 0x1800D83D0
 * Callers:
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800D81A4 @ 0x1800D81A4 (sub_1800D81A4.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     sub_1800D8BF8 @ 0x1800D8BF8 (sub_1800D8BF8.c)
 *     sub_1800D8C9C @ 0x1800D8C9C (sub_1800D8C9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D83D0(__int64 a1, void (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  int Instance; // ebx
  __int64 v5; // rsi
  IUnknown **v6; // r15
  IUnknown **v7; // r14
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  Instance = sub_1800D8C9C(a1, *(_QWORD *)(a1 + 552), &v9);
  if ( Instance >= 0 )
  {
    v5 = v9;
    v6 = (IUnknown **)(a1 + 536);
    Instance = sub_1800D8BF8(a2, 0LL, v9, a1 + 536);
    if ( Instance >= 0 )
    {
      (**a2)(a2, &stru_180622598, a1 + 544);
      v7 = (IUnknown **)(a1 + 728);
      Instance = SHGetItemFromObject(*v6, &riid, (void **)(a1 + 728));
      if ( Instance >= 0 )
      {
        Instance = SHGetIDListFromObject(*v7, (LPITEMIDLIST *)(a1 + 720));
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, __int64 *))(*v7)->lpVtbl[1].AddRef)(*v7, &v9);
          if ( Instance == -2147221019 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))(*v7)->lpVtbl->QueryInterface)(
                         *v7,
                         &riid,
                         &v9);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64))(*(_QWORD *)v9 + 24LL))(
                         v9,
                         0LL,
                         &unk_18061F088,
                         &stru_18061F0F8,
                         a1 + 528);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            if ( Instance >= 0 )
            {
              if ( *(_QWORD *)(a1 + 208) )
              {
                v9 = 0LL;
                if ( (*(int (__fastcall **)(__int64, const GUID *, void *, __int64 *))(*(_QWORD *)(a1 + 200) + 24LL))(
                       a1 + 200,
                       &CLSID_IFolderView,
                       &unk_1806238C8,
                       &v9) >= 0 )
                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
                    v9,
                    *(_QWORD *)(a1 + 208),
                    *(_QWORD *)(a1 + 208));
                sub_18006AA60(&v9);
              }
              Instance = sub_1800D81A4(
                           *(const ITEMIDLIST **)(a1 + 720),
                           0LL,
                           (__int64)&unk_180622578,
                           (_QWORD *)(a1 + 960));
              if ( Instance >= 0 )
                Instance = CViewSettings_CreateInstance(
                             *v6,
                             *(_QWORD *)(a1 + 840),
                             *(_QWORD *)(a1 + 960),
                             &stru_180622568,
                             a1 + 1304);
            }
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)Instance;
}

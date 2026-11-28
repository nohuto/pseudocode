/*
 * XREFs of sub_18052A7C0 @ 0x18052A7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_18052AAE8 @ 0x18052AAE8 (sub_18052AAE8.c)
 *     sub_180543F60 @ 0x180543F60 (sub_180543F60.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18052A7C0(__int64 a1)
{
  int ValidatedStorageItem; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // edi
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, __int64, LPVOID *); // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+60h] [rbp+7h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+68h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+70h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+1Fh] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+27h] BYREF

  ValidatedStorageItem = 0;
  if ( ***(_WORD ***)(a1 + 80) )
  {
    ppv = 0LL;
    ValidatedStorageItem = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_180673840, &ppv);
    if ( ValidatedStorageItem >= 0 )
    {
      pv = 0LL;
      ValidatedStorageItem = sub_180543F60(a1 + 136);
      if ( ValidatedStorageItem >= 0 )
      {
        v13 = 0LL;
        ValidatedStorageItem = sub_1801E3010(v4, v3, &v13);
        if ( ValidatedStorageItem >= 0 )
        {
          v5 = 0;
          do
          {
            if ( v5 >= *(_DWORD *)(a1 + 160) )
              break;
            v12 = 0LL;
            sub_18001757C((__int64 *)&v12);
            ValidatedStorageItem = STORAGE_CStorageItem_GetValidatedStorageItem(
                                     *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL * v5),
                                     *(_QWORD *)(a1 + 184),
                                     &v12);
            if ( ValidatedStorageItem >= 0 )
            {
              v11 = 0LL;
              sub_18001757C(&v11);
              ValidatedStorageItem = (**v12)(v12, &iid, &v11);
              if ( ValidatedStorageItem >= 0 )
                ValidatedStorageItem = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, v11);
              sub_18001757C(&v11);
            }
            sub_18001757C((__int64 *)&v12);
            ++v5;
          }
          while ( ValidatedStorageItem >= 0 );
          if ( ValidatedStorageItem >= 0 )
          {
            v6 = ppv;
            v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, __int64, LPVOID *))(*(_QWORD *)ppv + 96LL);
            CoTaskMemFree(pv);
            ValidatedStorageItem = v7(
                                     v6,
                                     **(_QWORD **)(a1 + 80),
                                     (unsigned int)*(_QWORD *)(a1 + 88) - 1,
                                     *(_QWORD *)(a1 + 80) + 8LL,
                                     *(_QWORD *)(a1 + 120),
                                     *(_DWORD *)(a1 + 144),
                                     *(_QWORD *)(a1 + 152),
                                     *(_QWORD *)(a1 + 136),
                                     v13,
                                     &pv);
            if ( ValidatedStorageItem >= 0 )
              ValidatedStorageItem = sub_18052AAE8(a1, v8, v9, pv);
          }
        }
        sub_180006170(&v13);
      }
      CoTaskMemFree(pv);
    }
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ValidatedStorageItem;
}

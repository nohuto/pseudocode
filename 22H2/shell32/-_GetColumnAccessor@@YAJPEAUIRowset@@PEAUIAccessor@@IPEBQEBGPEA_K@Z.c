/*
 * XREFs of ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x180529914
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x180529E9C (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180114AA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetColumnAccessor(
        struct IRowset *a1,
        struct IAccessor *a2,
        __int64 a3,
        const unsigned __int16 *const *a4,
        unsigned __int64 *a5)
{
  char *v7; // rbx
  void *v8; // rax
  void *v9; // rdi
  signed int v10; // esi
  __int64 v11; // r14
  char v12; // dl
  unsigned __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rcx
  LPVOID v17; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv[4]; // [rsp+50h] [rbp-20h] BYREF
  const unsigned __int16 *const *v20; // [rsp+B8h] [rbp+48h] BYREF

  v20 = a4;
  *a5 = 0LL;
  v7 = (char *)operator new[](0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  pv[1] = v7;
  v8 = operator new[](8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  pv[2] = v8;
  if ( v7 && v8 )
  {
    v20 = 0LL;
    v10 = ((__int64 (__fastcall *)(struct IRowset *, GUID *, const unsigned __int16 *const **))a1->lpVtbl->QueryInterface)(
            a1,
            &GUID_0c733a11_2a1c_11ce_ade5_00aa0044773d,
            &v20);
    if ( v10 >= 0 )
    {
      v10 = (*((__int64 (__fastcall **)(const unsigned __int16 *const *, unsigned __int64 *, LPVOID *, LPVOID *))*v20 + 3))(
              v20,
              &v18,
              &v17,
              pv);
      if ( v10 >= 0 )
      {
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= 2 )
            break;
          v12 = 0;
          v13 = 0LL;
          v14 = 0LL;
          do
          {
            if ( v13 >= v18 )
              break;
            if ( _o__wcsicmp(*(const wchar_t **)((char *)v17 + v14), (&off_1805FD200)[v11]) )
            {
              v12 = 0;
            }
            else
            {
              v12 = 1;
              v15 = 88LL * (unsigned int)v11;
              *(_QWORD *)&v7[v15] = v13;
              *(_DWORD *)&v7[v15 + 56] = 1;
              *(_WORD *)&v7[v15 + 84] = 12;
              *(_QWORD *)&v7[v15 + 8] = 24 * v11;
            }
            ++v13;
            v14 += 80LL;
          }
          while ( !v12 );
          v11 = (unsigned int)(v11 + 1);
          v10 = v12 == 0 ? 0x80004005 : 0;
        }
        while ( v12 );
        if ( v10 >= 0 )
          v10 = ((__int64 (__fastcall *)(struct IAccessor *, __int64, __int64, char *, _QWORD, unsigned __int64 *, void *))a2->lpVtbl->CreateAccessor)(
                  a2,
                  2LL,
                  2LL,
                  v7,
                  0LL,
                  a5,
                  v9);
        CoTaskMemFree(pv[0]);
        CoTaskMemFree(v17);
      }
    }
    if ( v20 )
      (*((void (__fastcall **)(const unsigned __int16 *const *))*v20 + 2))(v20);
  }
  else
  {
    v10 = -2147024882;
  }
  CZeroInitNew::operator delete(v9);
  CZeroInitNew::operator delete(v7);
  return (unsigned int)v10;
}

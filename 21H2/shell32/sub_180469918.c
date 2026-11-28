/*
 * XREFs of sub_180469918 @ 0x180469918
 * Callers:
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1800536A0 @ 0x1800536A0 (sub_1800536A0.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180347EBC @ 0x180347EBC (sub_180347EBC.c)
 *     sub_180347F64 @ 0x180347F64 (sub_180347F64.c)
 *     sub_18034863C @ 0x18034863C (sub_18034863C.c)
 *     sub_180461F68 @ 0x180461F68 (sub_180461F68.c)
 *     sub_1804620D4 @ 0x1804620D4 (sub_1804620D4.c)
 *     sub_180462194 @ 0x180462194 (sub_180462194.c)
 *     sub_180467A08 @ 0x180467A08 (sub_180467A08.c)
 *     sub_180467B90 @ 0x180467B90 (sub_180467B90.c)
 *     sub_180467F90 @ 0x180467F90 (sub_180467F90.c)
 *     sub_1804680D0 @ 0x1804680D0 (sub_1804680D0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180469918(ITEMIDLIST *a1, IUnknown *a2)
{
  int v4; // edi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  HRESULT (__stdcall *v6)(IUnknown *, const IID *const, void **); // rbx
  int v7; // esi
  __int64 v8; // rcx
  HANDLE *v9; // rbx
  HANDLE *v10; // rbx
  HANDLE EventW; // rax
  signed int v12; // eax
  __int64 v13; // rcx
  int v14; // r14d
  char v15; // r14
  __int64 v16; // r15
  __int64 v17; // rcx
  LPITEMIDLIST v19; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE *v20; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE *v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  HANDLE *v25; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v27[40]; // [rsp+80h] [rbp-80h] BYREF

  sub_180347EBC((__int64)v27, (__int64)"CFSTransfer_DownloadPlaceholderFileInPlace");
  v27[0] = off_1805EB7C0;
  sub_180467A08((__int64)v27);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = 0;
  v24 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  sub_18001757C(&v24);
  if ( ((int (__fastcall *)(IUnknown *, const IID *, __int64 *))QueryInterface)(a2, &stru_18061F1E8, &v24) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 96LL))(v24, 0LL);
  v23 = 0LL;
  v6 = a2->lpVtbl[1].QueryInterface;
  sub_18001757C(&v23);
  v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 *))v6)(
         a2,
         0LL,
         &unk_180677590,
         &unk_18066D1A0,
         &v23);
  if ( v7 >= 0 )
  {
    v22 = 0LL;
    ppidl = a1;
    sub_18001757C((__int64 *)&v22);
    v7 = sub_1804620D4((__int64 *)&v22, &ppidl);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, HANDLE *, _QWORD))(*(_QWORD *)v23 + 40LL))(
             v23,
             6LL,
             6LL,
             v22,
             0LL);
      if ( v7 >= 0 )
      {
        v9 = v22;
        v7 = (unsigned int)sub_1800536A0(v8, v22 + 7, 1u, 0xFFFFFFFF, 0x1CFFu, 0) ? -2147467259 : *((_DWORD *)v9 + 16);
        if ( v7 >= 0 && (*((int (__fastcall **)(HANDLE *))*v22 + 3))(v22) >= 0 && SHGetIDListFromObject(a2, &ppidl) >= 0 )
        {
          sub_180461F68((__int64 *)&v25);
          v10 = v25;
          if ( v25 )
          {
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            v10[1] = EventW;
            v12 = EventW ? 0 : sub_1800B4744();
            if ( v12 >= 0 )
            {
              v19 = ppidl;
              v20 = v10;
              sub_18001C714((__int64 *)&v20);
              v14 = sub_180462194(v13, &v19);
              if ( v20 )
                (*((void (__fastcall **)(HANDLE *))*v20 + 2))(v20);
              if ( v14 < 0 )
              {
                CoTaskMemFree(ppidl);
              }
              else
              {
                v15 = 0;
                v16 = (__int64)&a1[5].mkid.cb + 1;
                while ( (int)sub_180467F90(v16, 0LL) >= 0
                     && (unsigned int)sub_1800536A0(v17, v10 + 1, 1u, 0x96u, 0x1CFFu, 0) == 258 )
                {
                  if ( !v15 )
                  {
                    sub_1804680D0(v16);
                    v15 = 1;
                  }
                }
                if ( v15 )
                  sub_1804680D0(v16);
              }
            }
          }
          if ( v10 )
            (*((void (__fastcall **)(HANDLE *))*v10 + 2))(v10);
        }
      }
    }
    sub_18001757C((__int64 *)&v22);
  }
  if ( v7 != -2147023901 )
    v4 = v7;
  sub_180467B90((__int64)v27, v4);
  sub_18001757C(&v23);
  sub_18001757C(&v24);
  v27[0] = off_1805EB7C0;
  sub_18034863C(v27);
  sub_180347F64((__int64)v27);
  return (unsigned int)v7;
}

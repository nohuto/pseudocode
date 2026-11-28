/*
 * XREFs of sub_180005424 @ 0x180005424
 * Callers:
 *     sub_18000504C @ 0x18000504C (sub_18000504C.c)
 *     sub_1802096AC @ 0x1802096AC (sub_1802096AC.c)
 *     sub_18023C41C @ 0x18023C41C (sub_18023C41C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_180005C84 @ 0x180005C84 (sub_180005C84.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_180005424(IUnknown *punkSite, int a2, __int64 a3, int a4, int *a5)
{
  int v9; // eax
  unsigned int v10; // r14d
  UINT v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-59h] BYREF
  int v16; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  int (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-39h] BYREF
  __int64 v20; // [rsp+58h] [rbp-31h] BYREF
  int v21; // [rsp+60h] [rbp-29h] BYREF
  __int64 v22; // [rsp+68h] [rbp-21h] BYREF
  LPVOID v23; // [rsp+70h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-11h] BYREF
  __int64 v25; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v26[8]; // [rsp+88h] [rbp-1h] BYREF

  v9 = 0;
  v10 = 0;
  if ( a3 )
  {
    v15 = 0LL;
    v16 = 0;
    v11 = dword_180701B80;
    if ( !dword_180701B80 )
    {
      v11 = RegisterClipboardFormatW(L"DataObjectAttributesRequiringElevation");
      dword_180701B80 = v11;
    }
    if ( ((int)sub_180005C84(a3, v11, &v15, 12LL) < 0 || ((unsigned int)v15 & a4) != a4) && !a2 )
    {
      LODWORD(v15) = a4 | 0x30 | v15;
      v20 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &stru_18061F048, &v20) < 0 )
      {
        v10 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 56LL))(v20, &v16);
        v25 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 72LL))(v20, &v25) >= 0 )
        {
          v19 = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, int (__fastcall ****)(_QWORD, void *, __int64 *), _BYTE *))(*(_QWORD *)v25 + 24LL))(
                     v25,
                     1LL,
                     &v19,
                     v26) )
          {
            v24 = 0LL;
            if ( (**v19)(v19, &unk_18061F258, &v24) >= 0 )
            {
              v23 = 0LL;
              punk = 0LL;
              pv = 0LL;
              if ( (*(int (__fastcall **)(__int64, LPVOID *, IUnknown **, LPVOID *))(*(_QWORD *)v24 + 32LL))(
                     v24,
                     &v23,
                     &punk,
                     &pv) >= 0 )
              {
                IUnknown_SetSite(punk, punkSite);
                v22 = 0LL;
                if ( ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &unk_180616C48,
                       &v22) >= 0
                  && (*(int (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v22 + 24LL))(v22, pv, &v21) >= 0 )
                {
                  HIDWORD(v15) |= v21;
                }
                IUnknown_SetSite(punk, 0LL);
                if ( v22 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
              }
              v12 = pv;
              pv = 0LL;
              CoTaskMemFree(v12);
              sub_1800056F0(&punk);
              v13 = v23;
              v23 = 0LL;
              CoTaskMemFree(v13);
            }
            sub_1800593E8(&v19, 0LL);
            sub_1800056F0(&v24);
          }
          sub_180006170(&v19);
        }
        sub_180005BB0(a3, (unsigned int)dword_180701B80, &v15, 12LL);
        sub_1800056F0(&v25);
      }
      sub_180006170(&v20);
    }
    v9 = HIDWORD(v15) & a4;
  }
  if ( a5 )
    *a5 = v9;
  return v10;
}
